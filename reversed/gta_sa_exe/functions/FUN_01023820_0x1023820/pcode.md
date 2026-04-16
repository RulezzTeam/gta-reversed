_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01023820`

> **Function:** `FUN_01023820` | **Entry:** `0x1023820` | **Total ops:** 1821

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `0x108a2d0` | — | [method.md](../FUN_0108a2d0_0x108a2d0/method.md) | No |
| `FUN_0108a350` | `0x108a350` | — | [method.md](../FUN_0108a350_0x108a350/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a3a0` | `0x108a3a0` | — | [method.md](../FUN_0108a3a0_0x108a3a0/method.md) | No |
| `FUN_0108a430` | `0x108a430` | — | [method.md](../FUN_0108a430_0x108a430/method.md) | No |
| `FUN_0108a480` | `0x108a480` | — | [method.md](../FUN_0108a480_0x108a480/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0108a500` | `0x108a500` | — | [method.md](../FUN_0108a500_0x108a500/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_0108a310` | `0x108a310` | — | [method.md](../FUN_0108a310_0x108a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| uint[3] | uint[3 | — |
| byte | byte | — |
| uint | uint | — |
| undefined4[2] | undefined4[2 | — |
| char | char | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1023828` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x102382d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x102382d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1023831` | **CBRANCH** | `` | `(ram, 0x102383a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1023833` | **COPY** | `(unique, 0x100003d3, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1023835` | **BRANCH** | `` | `(ram, 0x1023fba, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x102383a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1023841` | **COPY** | `(stack, 0xffffffffffffefd8, 4)` | `(const, 0x1018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x102384b` | **COPY** | `(stack, 0xffffffffffffefc8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x102385a` | **COPY** | `(stack, 0xffffffffffffefcc, 4)` | `(ram, 0x145685c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1023866` | **COPY** | `(stack, 0xffffffffffffefd0, 4)` | `(ram, 0x1456860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x102386c` | **COPY** | `(stack, 0xffffffffffffefd4, 4)` | `(const, 0xc3d5cfef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1023876` | **COPY** | `(stack, 0xffffffffffffefbc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x102387d` | **COPY** | `(stack, 0xffffffffffffefbd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x102388a` | **COPY** | `(stack, 0xffffffffffffeca4, 4)` | `(ram, 0x13949e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1023890` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x102389e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (ram, 0x13949e8, 4), (unique, 0x6800...` | Direct function call |
| 16 | `0x102389e` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x102389e` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x102389e` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x102389e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec8c, 4)` | `(stack, 0xffffffffffffec8c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffecb0, 4)` | `(stack, 0xffffffffffffecb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x102389e` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x102389e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x102389e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x10238ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x10238b3` | **CBRANCH** | `` | `(ram, 0x1023ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x10238b9` | **COPY** | `(stack, 0xffffffffffffefbc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x10238c0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x10238c7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x10238d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xffffffffffffeca4, 4), (uni...` | Direct function call |
| 60 | `0x10238d5` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x10238d5` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x10238d5` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x10238d5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec8c, 4)` | `(stack, 0xffffffffffffec8c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10238d5` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10238d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10238d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x10238e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x10238ea` | **CBRANCH** | `` | `(ram, 0x1023ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x10238f0` | **COPY** | `(stack, 0xffffffffffffeca0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x10238fa` | **BRANCH** | `` | `(ram, 0x102390b, 1)` | Unconditional jump to target address |
| 101 | `0x10238fa` | **COPY** | `(unique, 0x100003cf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x1023902` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x102390b` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x102390b` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x102390b` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x102390b` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec8c, 4)` | `(stack, 0xffffffffffffec8c, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(unique, 0x100003cf, 4), (stack, 0xffffffffffffecac, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x102390b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x1023912` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 139 | `0x1023912` | **CBRANCH** | `` | `(ram, 0x102398e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x1023914` | **COPY** | `(stack, 0xffffffffffffec9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x102391b` | **COPY** | `(stack, 0xffffffffffffec98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x1023925` | **BRANCH** | `` | `(ram, 0x1023936, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x102392d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 144 | `0x1023936` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1023936` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1023936` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1023936` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec8c, 4)` | `(stack, 0xffffffffffffec8c, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1023936` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x102393d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec98, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 180 | `0x102393d` | **CBRANCH** | `` | `(ram, 0x102396e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x102393f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x1023946` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 183 | `0x1023946` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x1023946` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1023946` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1023946` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec8c, 4)` | `(stack, 0xffffffffffffec8c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1023946` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1023946` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1023946` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x1023959` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec8c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x1023962` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 220 | `0x1023962` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 221 | `0x1023962` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x1023964` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffec9f, 1), (unique, 0x100003bc, 1)` | Bitwise OR |
| | | | | | |
| 223 | `0x1023966` | **SUBPIECE** | `(unique, 0x100003bc, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 224 | `0x1023982` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 225 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1023982` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1023982` | **PTRSUB** | `(unique, 0x100003f3, 4)` | `(register, 0x10, 4), (const, 0xffffedb8, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x1023982` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003f3, 4), (stack, 0xffffffffffffeca0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x10239a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 237 | `0x10239a1` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x10239a1` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x10239a1` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x10239a1` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x10239a1` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x10239a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x10239a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x10239bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x10239c2` | **CBRANCH** | `` | `(ram, 0x1023a16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x10239c4` | **COPY** | `(stack, 0xffffffffffffec84, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x10239ce` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x10239de` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x10239e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 277 | `0x10239e7` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x10239e7` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x10239e7` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x10239e7` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(register, 0x0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x10239e7` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x10239e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x10239e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x10239f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x10239fc` | **CBRANCH** | `` | `(ram, 0x1023a16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x1023a07` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x1023a0e` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 315 | `0x1023a0e` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1023a0e` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1023a0e` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1023a0e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(register, 0x0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1023a0e` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1023a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1023a0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x1023a16` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1023a16` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1023a16` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1023a16` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec88, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec88, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x1023a16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x1023a29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 386 | `0x1023a29` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1023a29` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1023a29` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1023a29` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1023a29` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1023a29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1023a29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x1023a43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x1023a4a` | **CBRANCH** | `` | `(ram, 0x1023a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x1023a4c` | **COPY** | `(stack, 0xffffffffffffec78, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x1023a56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x1023a66` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x1023a6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 427 | `0x1023a6f` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1023a6f` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1023a6f` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1023a6f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(register, 0x0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x1023a6f` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x1023a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x1023a6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x1023a7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x1023a84` | **CBRANCH** | `` | `(ram, 0x1023a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x1023a8f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 465 | `0x1023a96` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 466 | `0x1023a96` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x1023a96` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1023a96` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1023a96` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(register, 0x0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1023a96` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1023a96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x1023a96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 502 | `0x1023a9e` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x1023a9e` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x1023a9e` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x1023a9e` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec7c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1023a9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x1023aa6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x1023aad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 540 | `0x1023ab4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 541 | `0x1023ac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xffffffffffffeca4, 4), (uni...` | Direct function call |
| 542 | `0x1023ac2` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1023ac2` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1023ac2` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1023ac2` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x1023ac2` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x1023ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x1023ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x1023ad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x1023ad7` | **CBRANCH** | `` | `(ram, 0x1023ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x1023ad9` | **COPY** | `(stack, 0xffffffffffffefbc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 581 | `0x1023ae0` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4), (ram, 0x13949e8...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x1023ae0` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4), (ram, 0x145685c...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x1023ae0` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4), (ram, 0x1456860...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x1023ae0` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x1023ae0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 616 | `0x1023ae8` | **COPY** | `(stack, 0xffffffffffffefbd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x1023aef` | **COPY** | `(stack, 0xffffffffffffec70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 618 | `0x1023af9` | **BRANCH** | `` | `(ram, 0x1023b0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 619 | `0x1023b01` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 620 | `0x1023b0a` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x1023b0a` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x1023b0a` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x1023b0a` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x1023b0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 657 | `0x1023b11` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec70, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 658 | `0x1023b11` | **CBRANCH** | `` | `(ram, 0x1023b8d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x1023b13` | **COPY** | `(stack, 0xffffffffffffec6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x1023b1a` | **COPY** | `(stack, 0xffffffffffffec68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x1023b24` | **BRANCH** | `` | `(ram, 0x1023b35, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x1023b2c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 663 | `0x1023b35` | **MULTIEQUAL** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (ram, 0x13949e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x1023b35` | **MULTIEQUAL** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (ram, 0x145685c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x1023b35` | **MULTIEQUAL** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (ram, 0x1456860, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x1023b35` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (stack, 0xffffffffffffeb5...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (stack, 0xffffffffffffefd...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (stack, 0xffffffffffffefe...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x1023b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 700 | `0x1023b3c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec68, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 701 | `0x1023b3c` | **CBRANCH** | `` | `(ram, 0x1023b6d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x1023b3e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 703 | `0x1023b45` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 704 | `0x1023b45` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1023b45` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1023b45` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1023b45` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec5c, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1023b45` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1023b45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1023b45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x1023b58` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec5c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 742 | `0x1023b61` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 743 | `0x1023b61` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 744 | `0x1023b61` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 745 | `0x1023b63` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffec6f, 1), (unique, 0x100003b6, 1)` | Bitwise OR |
| | | | | | |
| 746 | `0x1023b65` | **SUBPIECE** | `(unique, 0x100003b6, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 747 | `0x1023b81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 748 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x1023b81` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x1023b81` | **PTRSUB** | `(unique, 0x1000042b, 4)` | `(register, 0x10, 4), (const, 0xffffecb4, 4)` | Pointer subtraction or struct field offset access |
| 758 | `0x1023b81` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000042b, 4), (stack, 0xffffffffffffec70, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 759 | `0x1023b95` | **COPY** | `(stack, 0xffffffffffffecb0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x1023b9f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 761 | `0x1023ba6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 762 | `0x1023bb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a430, 8), (stack, 0xffffffffffffeca4, 4), (uni...` | Direct function call |
| 763 | `0x1023bb4` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1023bb4` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1023bb4` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1023bb4` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(stack, 0xffffffffffffecac, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffecb0, 4)` | `(stack, 0xffffffffffffecb0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1023bb4` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1023bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1023bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 800 | `0x1023bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x1023bc9` | **CBRANCH** | `` | `(ram, 0x1023cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x1023bcf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 803 | `0x1023bd6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeb54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 804 | `0x1023bdd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 805 | `0x1023beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a480, 8), (stack, 0xffffffffffffeca4, 4), (uni...` | Direct function call |
| 806 | `0x1023beb` | **INDIRECT** | `(ram, 0x13949e8, 4)` | `(ram, 0x13949e8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x1023beb` | **INDIRECT** | `(ram, 0x145685c, 4)` | `(ram, 0x145685c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x1023beb` | **INDIRECT** | `(ram, 0x1456860, 4)` | `(ram, 0x1456860, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x1023beb` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffe818, 4)` | `(stack, 0xffffffffffffe818, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffe81c, 4)` | `(stack, 0xffffffffffffe81c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffe928, 4)` | `(stack, 0xffffffffffffe928, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffe92c, 4)` | `(stack, 0xffffffffffffe92c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffeb4c, 4)` | `(stack, 0xffffffffffffeb4c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffeb50, 4)` | `(stack, 0xffffffffffffeb50, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec6f, 1)` | `(stack, 0xffffffffffffec6f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(stack, 0xffffffffffffec88, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffec9f, 1)` | `(stack, 0xffffffffffffec9f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffecac, 4)` | `(register, 0x0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffecb0, 4)` | `(stack, 0xffffffffffffecb0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 1)` | `(stack, 0xffffffffffffefbc, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefbd, 1)` | `(stack, 0xffffffffffffefbd, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefd0, 4)` | `(stack, 0xffffffffffffefd0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefd4, 4)` | `(stack, 0xffffffffffffefd4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefd8, 4)` | `(stack, 0xffffffffffffefd8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefdc, 4)` | `(stack, 0xffffffffffffefdc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x1023beb` | **INDIRECT** | `(stack, 0xffffffffffffefe0, 4)` | `(stack, 0xffffffffffffefe0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x1023beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x1023beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 843 | `0x1023bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_2.md)