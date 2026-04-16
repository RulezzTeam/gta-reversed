_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0043b0f0`

> **Function:** `FUN_0043b0f0` | **Entry:** `0x43b0f0` | **Total ops:** 3512

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `thunk_FUN_01570080` | `0x43aac0` | — | [method.md](../thunk_FUN_01570080_0x43aac0/method.md) | No |
| `thunk_FUN_0156cae0` | `0x43aba0` | — | [method.md](../thunk_FUN_0156cae0_0x43aba0/method.md) | No |
| `thunk_FUN_01566860` | `0x4082a0` | — | [method.md](../thunk_FUN_01566860_0x4082a0/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004e38c0` | `0x4e38c0` | — | [method.md](../FUN_004e38c0_0x4e38c0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005a7970` | `0x5a7970` | — | [method.md](../FUN_005a7970_0x5a7970/method.md) | No |
| `FUN_005a79d0` | `0x5a79d0` | — | [method.md](../FUN_005a79d0_0x5a79d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00401a1d` | `0x401a1d` | — | [method.md](../FUN_00401a1d_0x401a1d/method.md) | No |
| `FUN_004e3960` | `0x4e3960` | — | [method.md](../FUN_004e3960_0x4e3960/method.md) | No |
| `FUN_006181a0` | `0x6181a0` | — | [method.md](../FUN_006181a0_0x6181a0/method.md) | No |
| `FUN_00618280` | `0x618280` | — | [method.md](../FUN_00618280_0x618280/method.md) | No |
| `FUN_005eff70` | `0x5eff70` | — | [method.md](../FUN_005eff70_0x5eff70/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005411d0` | `0x5411d0` | — | [method.md](../FUN_005411d0_0x5411d0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `thunk_FUN_015697d0` | `0x43a6a0` | — | [method.md](../thunk_FUN_015697d0_0x43a6a0/method.md) | No |
| `FUN_00541200` | `0x541200` | — | [method.md](../FUN_00541200_0x541200/method.md) | No |
| `FUN_005eff50` | `0x5eff50` | — | [method.md](../FUN_005eff50_0x5eff50/method.md) | No |
| `thunk_FUN_01566f50` | `0x43ab10` | — | [method.md](../thunk_FUN_01566f50_0x43ab10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int[6] | int[6 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b0f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x43b0f8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8376bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x43b0fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x43b0fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x43b110` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x43b110` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x43b110` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x43b110` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x43b110` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x43b110` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x43b110` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x43b110` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x43b110` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x43b110` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x43b110` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x43b110` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x43b110` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x43b110` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000d25, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x43b110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x43b110` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x43b110` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x43b110` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x43b110` | **COPY** | `(unique, 0x10000d25, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x43b11c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x43b11c` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x43b11c` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x43b11c` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x43b11c` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x43b11c` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x43b11c` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x43b11c` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x43b11c` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x43b11c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x43b11c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x43b11c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x43b11c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x43b11c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x43b11c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x43b11c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x43b11c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x43b11c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x43b124` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x43b126` | **CBRANCH** | `` | `(ram, 0x43b144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x43b12b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 44 | `0x43b12b` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x43b12b` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x43b12b` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x43b12b` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x43b12b` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x43b12b` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x43b12b` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x43b12b` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x43b12b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x43b12b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x43b12b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x43b12b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x43b12b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x43b12b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x43b12b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x43b12b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x43b12b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x43b13f` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x10000ca8, 4)` | Direct function call |
| 62 | `0x43b13f` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x43b13f` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x43b13f` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x43b13f` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x43b13f` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x43b13f` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x43b13f` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x43b13f` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(register, 0x0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x43b13f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x43b13f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x43b13f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x43b13f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x43b13f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x43b13f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x43b13f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x43b13f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x43b13f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43b13f` | **PTRSUB** | `(unique, 0x10000ca8, 4)` | `(const, 0x0, 4), (const, 0x969a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x43b144` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x43b144` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x43b144` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x43b144` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x43b144` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x43b144` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x43b144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x43b144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x43b144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x43b144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x43b157` | **BRANCHIND** | `` | `(ram, 0x969a20, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 98 | `0x43b169` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x9691b4, 4), (const, 0x7530, 4)` | Integer addition |
| | | | | | |
| 99 | `0x43b170` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 100 | `0x43b170` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x43b179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 102 | `0x43b179` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43b179` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x43b179` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x43b179` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x43b179` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x43b179` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x43b179` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x43b179` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x43b179` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x43b179` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x43b179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x43b179` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x43b179` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x43b179` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x43b179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x43b179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x43b179` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x43b181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x43b183` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x43b18b` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 122 | `0x43b18b` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x43b18b` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x43b18b` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x43b18b` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x43b18b` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x43b18b` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x43b18b` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x43b18b` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x43b18b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x43b18b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x43b18b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x43b18b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x43b18b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x43b18b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x43b18b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x43b18b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x43b18b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x43b195` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 140 | `0x43b195` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x43b195` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x43b195` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43b195` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43b195` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43b195` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43b195` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43b195` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43b195` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43b195` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43b195` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43b195` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x43b195` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x43b195` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x43b195` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43b195` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43b195` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x43b19a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x43b19c` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x43b1a2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43aac0, 8)` | Direct function call |
| 160 | `0x43b1a2` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43b1a2` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43b1a2` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43b1a2` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x43b1a2` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x43b1a2` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x43b1a2` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x43b1a2` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x43b1a2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x43b1a2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x43b1a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x43b1a2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x43b1a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x43b1a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x43b1a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x43b1a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x43b1a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x43b1a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x43b1a9` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x43b1b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43aba0, 8), (const, 0x1, 4)` | Direct function call |
| 180 | `0x43b1b3` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x43b1b3` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x43b1b3` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x43b1b3` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x43b1b3` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x43b1b3` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x43b1b3` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x43b1b3` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x43b1b3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x43b1b3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x43b1b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x43b1b3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x43b1b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x43b1b3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x43b1b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x43b1b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x43b1b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x43b1b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x43b1ba` | **CBRANCH** | `` | `(ram, 0x43c0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x43b1cc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x43b1d0` | **COPY** | `(unique, 0x10000d21, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x43b1d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000d21, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (ram, 0x9691b1, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (ram, 0x9691b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (ram, 0x9691b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (ram, 0x9691bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (ram, 0x9691c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (ram, 0x969a40, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x43b1d4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x43b1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x43b1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x43b1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x43b1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x43b1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x43b1d8` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8, 4)` | Integer addition |
| 220 | `0x43b1d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x43b1d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x43b1db` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 223 | `0x43b1e4` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 224 | `0x43b1e4` | **CBRANCH** | `` | `(ram, 0x43b1ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x43b1e8` | **COPY** | `(ram, 0x969a3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x43b1ee` | **MULTIEQUAL** | `(ram, 0x969a3c, 4)` | `(register, 0x1c, 4), (ram, 0x969a3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x43b1ee` | **COPY** | `(unique, 0x10000cf1, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x43b1f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4082a0, 8), (ram, 0x969a3c, 4)` | Direct function call |
| 229 | `0x43b1f3` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x43b1f3` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x43b1f3` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x43b1f3` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x43b1f3` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x43b1f3` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x43b1f3` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x43b1f3` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x43b1f3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x43b1f3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x43b1f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x43b1f3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x43b1f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x43b1f3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x43b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x43b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x43b1f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x43b1fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x43b1fc` | **CBRANCH** | `` | `(ram, 0x43b967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 248 | `0x43b1fc` | **COPY** | `(unique, 0x10000cf9, 4)` | `(unique, 0x10000cf1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x43b202` | **INT_ADD** | `(unique, 0x10000d3d, 4)` | `(register, 0x0, 4), (const, 0x484, 4)` | Integer addition |
| 250 | `0x43b202` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x43b202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 252 | `0x43b202` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x43b209` | **CBRANCH** | `` | `(ram, 0x43b967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 254 | `0x43b209` | **COPY** | `(unique, 0x10000cfd, 4)` | `(unique, 0x10000cf1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x43b213` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43aba0, 8), (const, 0x1, 4)` | Direct function call |
| 256 | `0x43b213` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x43b213` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x43b213` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x43b213` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x43b213` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x43b213` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x43b213` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x43b213` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x43b213` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x43b213` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x43b213` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x43b213` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x43b213` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x43b213` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x43b213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x43b213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x43b213` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x43b218` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x43b21a` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 275 | `0x43b21a` | **COPY** | `(unique, 0x10000d01, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x43b220` | **INT_ADD** | `(unique, 0x10000d41, 4)` | `(register, 0x0, 4), (const, 0x474, 4)` | Integer addition |
| 277 | `0x43b220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x43b220` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x800000, 4)` | Bitwise AND |
| 279 | `0x43b220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x43b220` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x43b22a` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x43b232` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 283 | `0x43b232` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x43b232` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x43b232` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x43b232` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x43b232` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x43b232` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x43b232` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x43b232` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x43b232` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x43b232` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x43b232` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x43b232` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x43b232` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x43b232` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x43b232` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x43b232` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x43b232` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x43b237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 301 | `0x43b239` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 302 | `0x43b239` | **COPY** | `(unique, 0x10000d09, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x43b23f` | **INT_ADD** | `(unique, 0x10000d45, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x43b23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x43b23f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x43b242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x43b244` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 308 | `0x43b247` | **CBRANCH** | `` | `(ram, 0x43b24c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x43b249` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 310 | `0x43b24c` | **INT_ADD** | `(unique, 0x10000d49, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 311 | `0x43b24c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x43b24c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x43b24c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x43b24f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x43b251` | **CBRANCH** | `` | `(ram, 0x43b258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x43b253` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 317 | `0x43b256` | **BRANCH** | `` | `(ram, 0x43b25b, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x43b258` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 319 | `0x43b25b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x43b25d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x43b265` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 322 | `0x43b265` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x43b265` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x43b265` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x43b265` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x43b265` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x43b265` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x43b265` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x43b265` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x43b265` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x43b265` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x43b265` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x43b265` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x43b265` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x43b265` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x43b265` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x43b265` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x43b265` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x43b26e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x43b278` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 341 | `0x43b278` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x43b278` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x43b278` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x43b278` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x43b278` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x43b278` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x43b278` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x43b278` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x43b278` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x43b278` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x43b278` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x43b278` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x43b278` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x43b278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x43b278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x43b278` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x43b278` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x43b278` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x43b27e` | **CALL** | `(unique, 0x10000d4d, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 360 | `0x43b27e` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x43b27e` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x43b27e` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x43b27e` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x43b27e` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x43b27e` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x43b27e` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x43b27e` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x43b27e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x43b27e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x43b27e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x43b27e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x43b27e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x43b27e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x43b27e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x43b27e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x43b27e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x43b27e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d4d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x43b283` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 379 | `0x43b28e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 380 | `0x43b291` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 381 | `0x43b291` | **COPY** | `(unique, 0x10000d0d, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x43b297` | **INT_ADD** | `(unique, 0x10000d57, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 383 | `0x43b297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x43b297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x43b29a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x43b29c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 387 | `0x43b29f` | **CBRANCH** | `` | `(ram, 0x43b2a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x43b2a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 389 | `0x43b2a4` | **INT_ADD** | `(unique, 0x10000d5b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 390 | `0x43b2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x43b2a4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x43b2a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x43b2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x43b2a9` | **CBRANCH** | `` | `(ram, 0x43b2b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x43b2ab` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 396 | `0x43b2ae` | **BRANCH** | `` | `(ram, 0x43b2b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 397 | `0x43b2b0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 398 | `0x43b2b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x43b2b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 400 | `0x43b2ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 401 | `0x43b2ba` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x43b2ba` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x43b2ba` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x43b2ba` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x43b2ba` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x43b2ba` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x43b2ba` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x43b2ba` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x43b2ba` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x43b2ba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x43b2ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x43b2ba` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x43b2ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x43b2ba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x43b2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x43b2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x43b2ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x43b2c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x43b2cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 420 | `0x43b2cd` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x43b2cd` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x43b2cd` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x43b2cd` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x43b2cd` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x43b2cd` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x43b2cd` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x43b2cd` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x43b2cd` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x43b2cd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x43b2cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x43b2cd` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x43b2cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x43b2cd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x0, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x43b2cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x43b2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x43b2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x43b2cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x43b2d3` | **CALL** | `(unique, 0x10000d5f, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 439 | `0x43b2d3` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x43b2d3` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x43b2d3` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x43b2d3` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x43b2d3` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x43b2d3` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x43b2d3` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x43b2d3` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x43b2d3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x43b2d3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x43b2d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x43b2d3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x43b2d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x43b2d3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x43b2d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x43b2d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x43b2d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x43b2d3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d5f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x43b2d8` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 458 | `0x43b2e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 459 | `0x43b2e6` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 460 | `0x43b2e6` | **COPY** | `(unique, 0x10000d11, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x43b2ec` | **INT_ADD** | `(unique, 0x10000d69, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 462 | `0x43b2ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x43b2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x43b2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x43b2f1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 466 | `0x43b2f4` | **CBRANCH** | `` | `(ram, 0x43b2f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x43b2f6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 468 | `0x43b2f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x43b2f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 470 | `0x43b300` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 471 | `0x43b300` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x43b300` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x43b300` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x43b300` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x43b300` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x43b300` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x43b300` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x43b300` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x43b300` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x43b300` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x43b300` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x43b300` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x43b300` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x43b300` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x43b300` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x43b300` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x43b300` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x43b306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x43b30c` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 490 | `0x43b30c` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x43b30c` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x43b30c` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x43b30c` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x43b30c` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x43b30c` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x43b30c` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x43b30c` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x43b30c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x43b30c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x43b30c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x43b30c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x43b30c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x43b30c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x43b30c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x43b30c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x43b30c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x43b316` | **CALL** | `(unique, 0x10000d6d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 508 | `0x43b316` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x43b316` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x43b316` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x43b316` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x43b316` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x43b316` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x43b316` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x43b316` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x43b316` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x43b316` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x43b316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x43b316` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x43b316` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x43b316` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x43b316` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x43b316` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x43b316` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x43b316` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d6d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x43b31b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40e00000, 4)` | P-code operation |
| 527 | `0x43b31b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 528 | `0x43b326` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 529 | `0x43b326` | **COPY** | `(unique, 0x10000d15, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x43b32c` | **INT_ADD** | `(unique, 0x10000d77, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 531 | `0x43b32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 532 | `0x43b32c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x43b332` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x43b335` | **CBRANCH** | `` | `(ram, 0x43b346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x43b33a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 536 | `0x43b33a` | **CBRANCH** | `` | `(ram, 0x43b341, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x43b33f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 538 | `0x43b33f` | **CBRANCH** | `` | `(ram, 0x43b346, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x43b341` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x43b343` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x43b344` | **BRANCH** | `` | `(ram, 0x43b34a, 1)` | Unconditional jump to target address |
| | | | | | |
| 542 | `0x43b346` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x43b348` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x43b34a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (stack, 0xffffffffffffff4c, 4), (stac...` | Direct function call |
| 545 | `0x43b34a` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x43b34a` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x43b34a` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x43b34a` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x43b34a` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x43b34a` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x43b34a` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x43b34a` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x43b34a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x43b34a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x43b34a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x43b34a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x43b34a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x43b34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x43b34a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x43b34a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x43b34a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x43b34a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x43b34a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 564 | `0x43b352` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(register, 0x0, 4), (const, 0x294, 4)` | Integer addition |
| 565 | `0x43b352` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x43b35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 567 | `0x43b360` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 568 | `0x43b360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x43b360` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 570 | `0x43b360` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x43b360` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x43b360` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x43b360` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(register, 0x0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x43b360` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x43b360` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x43b360` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x43b360` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x43b360` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x43b360` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x43b360` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x43b360` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x43b360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x43b360` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x43b360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x43b360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x43b360` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x43b360` | **COPY** | `(unique, 0x10000cf5, 4)` | `(ram, 0x969a40, 4)` | Direct copy/assignment of a value |
| 588 | `0x43b360` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x43b363` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 590 | `0x43b365` | **CBRANCH** | `` | `(ram, 0x43b961, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 591 | `0x43b365` | **COPY** | `(unique, 0x10000d19, 4)` | `(ram, 0x969a3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x43b379` | **BRANCHIND** | `` | `(ram, 0x9691bc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 593 | `0x43b386` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x43b388` | **CBRANCH** | `` | `(ram, 0x43b94e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x43b38e` | **INT_ADD** | `(unique, 0x10000d8d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 596 | `0x43b38e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x43b38e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x43b391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x43b393` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 600 | `0x43b396` | **CBRANCH** | `` | `(ram, 0x43b39b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x43b398` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 602 | `0x43b39b` | **INT_ADD** | `(unique, 0x10000d91, 4)` | `(ram, 0x969a40, 4), (const, 0x14, 4)` | Integer addition |
| 603 | `0x43b39b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x43b39b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x43b39b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x43b39e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 607 | `0x43b3a0` | **CBRANCH** | `` | `(ram, 0x43b3a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x43b3a2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 609 | `0x43b3a5` | **BRANCH** | `` | `(ram, 0x43b3aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 610 | `0x43b3a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x969a40, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 611 | `0x43b3aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 612 | `0x43b3ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x43b3b1` | **CALL** | `(unique, 0x10000d95, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 614 | `0x43b3b1` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x43b3b1` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x43b3b1` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x43b3b1` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x43b3b1` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x43b3b1` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x43b3b1` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x43b3b1` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x43b3b1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x43b3b1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x43b3b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x43b3b1` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x43b3b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x43b3b1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x43b3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x43b3b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x43b3b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1039, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x43b3b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x43b3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 633 | `0x43b3b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x43b3b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 635 | `0x43b3c0` | **FLOAT_MULT** | `(unique, 0x10000456, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 636 | `0x43b3c4` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 637 | `0x43b3c6` | **FLOAT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000456, 4)` | Floating-point addition |
| | | | | | |
| 638 | `0x43b3c8` | **FLOAT_SQRT** | `(unique, 0x1000043e, 4)` | `(unique, 0x10000436, 4)` | Floating-point square root |
| | | | | | |
| 639 | `0x43b3ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000043e, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 640 | `0x43b3d9` | **CBRANCH** | `` | `(ram, 0x43b94e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x43b3df` | **INT_ADD** | `(unique, 0x10000d99, 4)` | `(unique, 0x10000cf5, 4), (const, 0x22, 4)` | Integer addition |
| 642 | `0x43b3df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x43b3df` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 644 | `0x43b3df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x43b3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 646 | `0x43b3e3` | **PTRSUB** | `(unique, 0x10000cac, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x43b3e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000cac, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x43b3ea` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 649 | `0x43b3ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x43b3ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x43b3ff` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 652 | `0x43b406` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(unique, 0x10000cf5, 4), (const, 0x4c0, 4)` | Integer addition |
| 653 | `0x43b406` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 654 | `0x43b406` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x43b414` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44480000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 656 | `0x43b417` | **CBRANCH** | `` | `(ram, 0x43b94e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x43b41e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e38c0, 8), (register, 0x0, 4)` | Direct function call |
| 658 | `0x43b41e` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x43b41e` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x43b41e` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x43b41e` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x43b41e` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x43b41e` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x43b41e` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x43b41e` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x43b41e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x43b41e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x43b41e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x43b41e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x43b41e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x43b41e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x43b41e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x43b41e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x43b41e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x43b426` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 676 | `0x43b428` | **CBRANCH** | `` | `(ram, 0x43b94e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x43b43c` | **COPY** | `(ram, 0x9691b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x43b443` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x39, 4), (const, 0x0, 4), (c...` | Direct function call |
| 679 | `0x43b443` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x43b443` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x43b443` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x43b443` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x43b443` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x43b443` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x43b443` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x43b443` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x43b443` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x43b443` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x43b443` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x43b443` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x43b443` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x43b443` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x43b443` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x43b443` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x43b448` | **BRANCH** | `` | `(ram, 0x43b99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 696 | `0x43b44e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e38c0, 8), (register, 0x0, 4)` | Direct function call |
| 697 | `0x43b44e` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x43b44e` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x43b44e` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x43b44e` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x43b44e` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x43b44e` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x43b44e` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x43b44e` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x43b44e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x43b44e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x43b44e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x43b44e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x43b44e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x43b44e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x43b44e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x43b44e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x43b44e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x43b456` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 715 | `0x43b458` | **CBRANCH** | `` | `(ram, 0x43b94e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x43b46c` | **COPY** | `(ram, 0x9691b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x43b472` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x30, 4), (const, 0x0, 4), (c...` | Direct function call |
| 718 | `0x43b472` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x43b472` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x43b472` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x43b472` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x43b472` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x43b472` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x43b472` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x43b472` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x43b472` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x43b472` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x43b472` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x43b472` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x43b472` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x43b472` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x43b472` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x43b472` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x43b477` | **BRANCH** | `` | `(ram, 0x43b99b, 1)` | Unconditional jump to target address |
| | | | | | |
| 735 | `0x43b47e` | **CALL** | `` | `(ram, 0x558e40, 8), (const, 0x42, 4)` | Direct function call |
| 736 | `0x43b47e` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x43b47e` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x43b47e` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x43b47e` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x43b47e` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x43b47e` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x43b47e` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x43b47e` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x43b47e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x43b47e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x43b47e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x43b47e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x43b47e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x43b47e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x43b47e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x43b47e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x43b47e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x43b4a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 754 | `0x43b4a0` | **INDIRECT** | `(ram, 0x9691b1, 1)` | `(ram, 0x9691b1, 1), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x43b4a0` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x43b4a0` | **INDIRECT** | `(ram, 0x9691b8, 4)` | `(ram, 0x9691b8, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x43b4a0` | **INDIRECT** | `(ram, 0x9691bc, 4)` | `(ram, 0x9691bc, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x43b4a0` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x43b4a0` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x43b4a0` | **INDIRECT** | `(ram, 0x969a3c, 4)` | `(ram, 0x969a3c, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x43b4a0` | **INDIRECT** | `(ram, 0x969a40, 4)` | `(ram, 0x969a40, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x43b4a0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)