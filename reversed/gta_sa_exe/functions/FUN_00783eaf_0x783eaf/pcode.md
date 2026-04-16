# P-code Listing: `FUN_00783eaf`

> **Function:** `FUN_00783eaf` | **Entry:** `0x783eaf` | **Total ops:** 675

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00783a03` | `0x783a03` | — | [method.md](../FUN_00783a03_0x783a03/method.md) | No |
| `FUN_0079665b` | `0x79665b` | — | [method.md](../FUN_0079665b_0x79665b/method.md) | No |
| `FUN_00783c43` | `0x783c43` | — | [method.md](../FUN_00783c43_0x783c43/method.md) | No |
| `FUN_00766088` | `0x766088` | — | [method.md](../FUN_00766088_0x766088/method.md) | No |
| `FUN_00825d50` | `0x825d50` | — | [method.md](../FUN_00825d50_0x825d50/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_00783df1` | `0x783df1` | — | [method.md](../FUN_00783df1_0x783df1/method.md) | No |
| `FUN_007af4cf` | `0x7af4cf` | — | [method.md](../FUN_007af4cf_0x7af4cf/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| short * | short | — |
| uint | uint | — |
| int * | int | — |
| undefined4[2] | undefined4[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x783eaf` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000026a, 4)` | Direct copy/assignment of a value |
| 1 | `0x783eaf` | **CAST** | `(unique, 0x1000026a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x783eb5` | **INT_OR** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x80000000, 4)` | Bitwise OR |
| | | | | | |
| 3 | `0x783ec9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 4 | `0x783ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f63, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x783ecf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x783ed2` | **CBRANCH** | `` | `(ram, 0x783f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x783edc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 8 | `0x783edc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f62, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x783edf` | **CBRANCH** | `` | `(ram, 0x783f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x783ee9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 11 | `0x783ee9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f69, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x783eec` | **CBRANCH** | `` | `(ram, 0x783f37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x783ef4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x783ef4` | **CAST** | `(unique, 0x100002b6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x783eff` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x783f03` | **COPY** | `(stack, 0xffffffffffffffc0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x783f07` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x783f0d` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x783f11` | **COPY** | `(stack, 0xffffffffffffffc6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x783f17` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x783f1b` | **COPY** | `(stack, 0xffffffffffffffca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x783f1f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x783f22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (unique, 0x6600, 4), (const, 0x10, 4)...` | Direct function call |
| 24 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x783f22` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x783f22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x783f22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x783f27` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 41 | `0x783f29` | **CBRANCH** | `` | `(ram, 0x784189, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x783f2f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x783f32` | **BRANCH** | `` | `(ram, 0x78413c, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x783f38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x783f41` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x783f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x783f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x783f4e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x783f54` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x783f5b` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x783f5e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x783f61` | **CALL** | `` | `(ram, 0x79665b, 8), (const, 0x1, 4), (unique, 0x6600, 4),...` | Direct function call |
| 53 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x6600, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000022a, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000022e, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x783f61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x783f61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x783f61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x783f61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x783f61` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 74 | `0x783f61` | **COPY** | `(unique, 0x1000022e, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x783f66` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x783f6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x783f71` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x783f71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x783f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x783f74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783c43, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 81 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x783f74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x783f74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x783f74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x783f74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x783f79` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 102 | `0x783f7b` | **CBRANCH** | `` | `(ram, 0x784189, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x783f84` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x783f84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x783f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x783f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x783f8a` | **CBRANCH** | `` | `(ram, 0x7840ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x783f90` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Integer addition |
| 109 | `0x783f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x783f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x783f93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x783f95` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x783f98` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x783f9b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x783fa1` | **CBRANCH** | `` | `(ram, 0x78404b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x783fa7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x783faa` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 138 | `0x783faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x783faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x783fad` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x783fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x783fad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 143 | `0x783fad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x783fb1` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x783fb1` | **COPY** | `(unique, 0x10000202, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 146 | `0x783fb1` | **COPY** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 147 | `0x783fb1` | **COPY** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x783fb3` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 149 | `0x783fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x783fb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x783fb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x783fb8` | **CBRANCH** | `` | `(ram, 0x783fbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x783fba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x783fbc` | **BRANCH** | `` | `(ram, 0x783fc1, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x783fbe` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 156 | `0x783fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x783fbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x783fc1` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x783fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x783fc1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x783fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x783fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x783fc6` | **CBRANCH** | `` | `(ram, 0x783fcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x783fc8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x783fca` | **BRANCH** | `` | `(ram, 0x783fcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x783fcc` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 167 | `0x783fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x783fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x783fcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x783fcf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x783fd1` | **CBRANCH** | `` | `(ram, 0x78401b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x783fd3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x783fd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766088, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| 174 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x783fd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x783fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x783fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x783fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x783fde` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 195 | `0x783fe0` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 196 | `0x783fe0` | **COPY** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 197 | `0x783fe0` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x783fe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 199 | `0x783fe2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 200 | `0x783fe6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 201 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x783fe6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x783fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x783fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x783fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x783fef` | **LOAD** | `(unique, 0x100001f8, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 222 | `0x783fef` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 223 | `0x783fef` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x783ff2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x783ff4` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 226 | `0x783ff4` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 227 | `0x783ff4` | **COPY** | `(unique, 0x1000025a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x783ff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (stack, 0xffffffffffffffd4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x783ffc` | **CBRANCH** | `` | `(ram, 0x784003, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x783ffc` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x784005` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 232 | `0x784008` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 233 | `0x784008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x78400e` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x78400e` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 236 | `0x78400e` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 237 | `0x78400e` | **COPY** | `(unique, 0x1000025e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x784010` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 239 | `0x784010` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 240 | `0x784014` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x784014` | **COPY** | `(unique, 0x10000212, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 242 | `0x784014` | **COPY** | `(unique, 0x10000242, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 243 | `0x784014` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x784019` | **BRANCH** | `` | `(ram, 0x784032, 1)` | Unconditional jump to target address |
| 245 | `0x784019` | **COPY** | `(unique, 0x10000216, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 246 | `0x784019` | **COPY** | `(unique, 0x10000246, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 247 | `0x784019` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x78401b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 249 | `0x78401b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 250 | `0x78401f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 251 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x78401f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x78401f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x78401f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x78401f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x784028` | **LOAD** | `(unique, 0x100001fa, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 272 | `0x784028` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 273 | `0x784028` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001fa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 274 | `0x78402b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x78402d` | **CBRANCH** | `` | `(ram, 0x784032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x78402d` | **COPY** | `(unique, 0x1000024a, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x78402f` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x784032` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000236, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x784032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000256, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x784032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x784032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x784032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x784032` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x10000226, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x784035` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer addition |
| 301 | `0x784035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x784035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x784038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x78403d` | **CBRANCH** | `` | `(ram, 0x783fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x784043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x784049` | **CBRANCH** | `` | `(ram, 0x784063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 307 | `0x784049` | **COPY** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x78404b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x78404e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x784050` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x784053` | **CBRANCH** | `` | `(ram, 0x784063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x784058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x78405a` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x78405d` | **CBRANCH** | `` | `(ram, 0x7840ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x784063` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x784063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x784063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x784063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x784063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x784066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 354 | `0x784066` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 355 | `0x78406a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825d50, 8), (register, 0x0, 4)` | Direct function call |
| 356 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x78406a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x78406a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x78406a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x78406a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x784070` | **LOAD** | `(unique, 0x100001fc, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 376 | `0x784070` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 377 | `0x784070` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 378 | `0x784073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x784075` | **CBRANCH** | `` | `(ram, 0x7840ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x78407a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x784080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x784080` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 383 | `0x784084` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 384 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x784084` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x784084` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x784084` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x784084` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x784089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x78408c` | **CBRANCH** | `` | `(ram, 0x7840ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x78408e` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x784091` | **BRANCH** | `` | `(ram, 0x784094, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x784093` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x784094` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 409 | `0x784094` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 410 | `0x784094` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x784094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x784094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x784094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x784094` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x784098` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 431 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x784098` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x784098` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x784098` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x784098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x78409d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x7840a0` | **CBRANCH** | `` | `(ram, 0x784093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x7840a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 453 | `0x7840a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x7840a4` | **CBRANCH** | `` | `(ram, 0x7840ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x7840a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x6600, 4)` | Direct function call |
| 456 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7840a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7840a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7840a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7840a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x7840b4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1fff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 476 | `0x7840b4` | **CBRANCH** | `` | `(ram, 0x7840e3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x7840bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 478 | `0x7840bf` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 479 | `0x7840bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7840bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x7840cc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 482 | `0x7840d1` | **CALL** | `` | `(ram, 0x76eb84, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 483 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7840d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7840d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7840d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7840d1` | **COPY** | `(unique, 0x100001d1, 4)` | `(const, 0x87b028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x7840e3` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 494 | `0x7840e6` | **INT_OR** | `(register, 0x0, 2)` | `(unique, 0x10000152, 2), (const, 0x2, 2)` | Bitwise OR |
| | | | | | |
| 495 | `0x7840e9` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x100001fe, 4), (const, 0xa, 4)` | Integer addition |
| 496 | `0x7840e9` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x7840e9` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x0, 2)` | Bitwise OR |
| 498 | `0x7840e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 499 | `0x7840e9` | **SUBPIECE** | `(unique, 0x10000152, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 500 | `0x7840e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7840ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 519 | `0x7840f0` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Integer addition |
| 520 | `0x7840f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x7840f0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 522 | `0x7840f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 523 | `0x7840f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x7840f4` | **CBRANCH** | `` | `(ram, 0x7840fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x7840f6` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x100001fe, 4), (const, 0xa, 4)` | Integer addition |
| 526 | `0x7840f6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x7840f6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 528 | `0x7840f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 529 | `0x7840f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x7840fa` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Integer addition |
| 531 | `0x7840fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x7840fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x7840fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x7840ff` | **CBRANCH** | `` | `(ram, 0x78410d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x784101` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Integer addition |
| 536 | `0x784101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x784101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 538 | `0x784101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x784104` | **CBRANCH** | `` | `(ram, 0x784124, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x78410a` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Integer addition |
| 541 | `0x78410a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x78410a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x78410d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0x10, 4)` | Integer addition |
| 544 | `0x78410d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 545 | `0x78411b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783df1, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 546 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x78411b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x78411b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x78411b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x78411b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 563 | `0x784120` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 564 | `0x784122` | **CBRANCH** | `` | `(ram, 0x784189, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x784124` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4), (const, 0xc, 4)` | Integer addition |
| 566 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x784124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x784124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x784124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x784124` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 583 | `0x78412d` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Integer addition |
| 584 | `0x78412d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x78412d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x784133` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af4cf, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 587 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x784133` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x784133` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x784133` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x784133` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x784138` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 605 | `0x78413a` | **CBRANCH** | `` | `(ram, 0x784189, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x78413c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x784148` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x783a03, 8), (stack, 0xc, 4), (const, 0xffffffff, ...` | Direct function call |
| 624 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 2)` | `(stack, 0xffffffffffffffc0, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc6, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffca, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x784148` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x784148` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x784148` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x784148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x78414d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 642 | `0x78414f` | **CBRANCH** | `` | `(ram, 0x784189, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x784159` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 644 | `0x784159` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f62, 2)` | Integer equality comparison (==) |
| | | | | | |
| 645 | `0x78415c` | **CBRANCH** | `` | `(ram, 0x784164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x78415e` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100001fe, 4), (const, 0x4, 4)` | Integer addition |
| 647 | `0x78415e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 648 | `0x78415e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x784162` | **BRANCH** | `` | `(ram, 0x784179, 1)` | Unconditional jump to target address |
| | | | | | |
| 650 | `0x78416e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 651 | `0x78416e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5f69, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 652 | `0x784174` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100001b2, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 653 | `0x784175` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x100001fe, 4), (const, 0x4, 4)` | Integer addition |
| 654 | `0x784175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 655 | `0x784175` | **INT_ZEXT** | `(unique, 0x100001b2, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 656 | `0x784175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x78417d` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100001fe, 4), (const, 0x6, 4)` | Integer addition |
| 658 | `0x78417d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 2)` | Store value to memory address |
| 659 | `0x78417d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x784181` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 661 | `0x784185` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100001fe, 4), (const, 0x8, 4)` | Integer addition |
| 662 | `0x784185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 663 | `0x784185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x784189` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x784189` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 666 | `0x784189` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 667 | `0x784189` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 668 | `0x784189` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 670 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 671 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 672 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 673 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 674 | `0x78418d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |