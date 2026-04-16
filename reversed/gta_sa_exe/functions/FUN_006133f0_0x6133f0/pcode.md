_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006133f0`

> **Function:** `FUN_006133f0` | **Entry:** `0x6133f0` | **Total ops:** 1698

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
| `FUN_00407c50` | `0x407c50` | — | [method.md](../FUN_00407c50_0x407c50/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `FUN_0044f8c0` | `0x44f8c0` | — | [method.md](../FUN_0044f8c0_0x44f8c0/method.md) | No |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006b0a90` | `0x6b0a90` | — | [method.md](../FUN_006b0a90_0x6b0a90/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_005e4720` | `0x5e4720` | — | [method.md](../FUN_005e4720_0x5e4720/method.md) | No |
| `FUN_005ddc60` | `0x5ddc60` | — | [method.md](../FUN_005ddc60_0x5ddc60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_00608260` | `0x608260` | — | [method.md](../FUN_00608260_0x608260/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6133fa` | **FLOAT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0xc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x613400` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x613402` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ee99, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x613407` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x613407` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x61341c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x61341e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x61341e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000044f, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x61341e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x61341e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x61341e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000b3, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x61341e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x61341e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x61341e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x61341e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x61341e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x61341e` | **COPY** | `(unique, 0x1000044f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x613423` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 35 | `0x613423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x613423` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x61342c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x61342e` | **CBRANCH** | `` | `(ram, 0x613434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x613430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x613432` | **BRANCH** | `` | `(ram, 0x613436, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x613434` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x613436` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 43 | `0x613436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x613436` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x613436` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x613443` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 47 | `0x613443` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x61344a` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x613452` | **BRANCH** | `` | `(ram, 0x6136ca, 1)` | Unconditional jump to target address |
| 50 | `0x613452` | **COPY** | `(unique, 0x1000044b, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x613457` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x61345f` | **BRANCH** | `` | `(ram, 0x6136ca, 1)` | Unconditional jump to target address |
| 53 | `0x61345f` | **COPY** | `(unique, 0x10000447, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x613464` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x61346c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x613471` | **BRANCH** | `` | `(ram, 0x613499, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x613473` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x61347b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x613480` | **BRANCH** | `` | `(ram, 0x613499, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x613482` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x61348a` | **BRANCH** | `` | `(ram, 0x613494, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x61348c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x613494` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 64 | `0x613494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x613499` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x613499` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x61349b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407c50, 8), (const, 0x1, 4)` | Direct function call |
| 68 | `0x61349b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x61349b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x61349b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61349b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61349b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x61349b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x61349b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x61349b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x61349b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6134a7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 95 | `0x6134a7` | **CBRANCH** | `` | `(ram, 0x6136ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6134a7` | **COPY** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6134b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x6134bb` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 99 | `0x6134bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6134bb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6134bb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6134bb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6134bb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6134bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6134bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6134bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6134bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6134bb` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(const, 0x0, 4), (const, 0x4241a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x6134c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x6134f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x613502` | **CALL** | `(unique, 0x1000045b, 4)` | `(ram, 0x44f8c0, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 128 | `0x613502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x613502` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x613502` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x613502` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x613502` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x613502` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x613502` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x613502` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x613502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x613502` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x613507` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x613509` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x61350d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x613510` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x613510` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x613510` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x613510` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x613510` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x613510` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x613510` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x613510` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x613510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x613510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x613510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x613510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x613512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x613514` | **CBRANCH** | `` | `(ram, 0x6136c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x61351a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 189 | `0x61351a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000045f, 4)` | Load value from memory address |
| 190 | `0x61351a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 191 | `0x61351a` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 192 | `0x61351a` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x61351a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100003c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 194 | `0x61351a` | **CAST** | `(unique, 0x1000045f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x613521` | **CBRANCH** | `` | `(ram, 0x6136c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x61352c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0x988, 4)` | Direct function call |
| 197 | `0x61352c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x61352c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x61352c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x61352c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x61352c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x61352c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x61352c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x61352c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x61352c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x613538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x61353a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x613541` | **CBRANCH** | `` | `(ram, 0x613551, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x61354a` | **CALL** | `(unique, 0x10000463, 4)` | `(ram, 0x6b0a90, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 227 | `0x61354a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x61354a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x61354a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x61354a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x61354a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x61354a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x61354a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x61354a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x61354a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x61354a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x613551` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000467, 4), (const, 0x36, 4)` | Integer addition |
| 255 | `0x613551` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x613551` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x613551` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x613551` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x613551` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x613551` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x613551` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x613551` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x613551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x613551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x613551` | **CAST** | `(unique, 0x10000467, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 279 | `0x613551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x613554` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 281 | `0x613556` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 282 | `0x613558` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (const, 0x36, 4)` | Integer addition |
| 283 | `0x613558` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 284 | `0x613558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x613558` | **CAST** | `(unique, 0x1000046f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 286 | `0x613558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x61355b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 288 | `0x61355b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000477, 4)` | Load value from memory address |
| 289 | `0x61355b` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 290 | `0x61355b` | **PTRSUB** | `(unique, 0x100003db, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x61355b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003db, 4), (unique, 0x100003d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 292 | `0x61355b` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x61355f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 294 | `0x613562` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 295 | `0x613562` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100003af, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 296 | `0x613562` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000047b, 4)` | Load value from memory address |
| 297 | `0x613562` | **PTRSUB** | `(unique, 0x100003af, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x613562` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x61356d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 300 | `0x613570` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 301 | `0x613573` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 302 | `0x613573` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 303 | `0x613573` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 304 | `0x613573` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 305 | `0x613573` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x613578` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 307 | `0x61357a` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 308 | `0x61357a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x61357a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x61357a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x613582` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 312 | `0x613582` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x613582` | **INT_SEXT** | `(unique, 0x1000048b, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 314 | `0x613582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| 315 | `0x613582` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x613586` | **INT2FLOAT** | `(unique, 0x1000017d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 317 | `0x61358a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x61358a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x61358d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x61358f` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000017d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x613599` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x6135a4` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 323 | `0x6135ac` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000195, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x6135b2` | **INT2FLOAT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000048f, 4)` | P-code operation |
| 325 | `0x6135b2` | **CAST** | `(unique, 0x1000048f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6135b6` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001a1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6135bc` | **CBRANCH** | `` | `(ram, 0x6135cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x6135be` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 329 | `0x6135be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 330 | `0x6135be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6135be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x6135c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x6135c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x6135c4` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 335 | `0x6135c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 336 | `0x6135c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6135c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6135c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x6135c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x6135ca` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 341 | `0x6135ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 342 | `0x6135ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6135ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6135cd` | **BRANCH** | `` | `(ram, 0x6135d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x6135cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 346 | `0x6135cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6135cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 348 | `0x6135cf` | **CAST** | `(unique, 0x10000493, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x6135d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 350 | `0x6135d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6135d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6135d2` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6135d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 354 | `0x6135d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6135d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x6135d5` | **CAST** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6135d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x6135d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6135d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x6135db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x6135dd` | **CBRANCH** | `` | `(ram, 0x6135e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x6135df` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 363 | `0x6135df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x6135e2` | **BRANCH** | `` | `(ram, 0x6135e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x6135e4` | **PTRADD** | `(unique, 0x100004ab, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x6135e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x6135e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x6135f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x6135f2` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 370 | `0x6135f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x6135fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 372 | `0x6135fc` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x6135fe` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x61360e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 375 | `0x61360e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x61360e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x61360e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x61360e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x61360e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001bd, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001a9, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x61360e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x61360e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x61360e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x61360e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x613613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x613613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x61361a` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 404 | `0x61361a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x61361d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 406 | `0x61361d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x613623` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 408 | `0x613623` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 409 | `0x613623` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x613623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x61362a` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 412 | `0x61362a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 413 | `0x61362a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6bb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x61362a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x613635` | **FLOAT_NEG** | `(unique, 0x100001cd, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 416 | `0x613637` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x61363f` | **LOAD** | `(unique, 0x100004bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x61363f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x61363f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x61364a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 421 | `0x61364a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x61364c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x613658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 424 | `0x613658` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x613658` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x61365b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x61365b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x61365b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x613660` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 430 | `0x613660` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x613660` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x613660` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x613660` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x613660` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001cd, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x613660` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x613660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x613660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x613660` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x613665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0x61366b` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 458 | `0x61366b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x61366b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 460 | `0x61366b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x61366b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x61366b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x61366b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x61366b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x61366b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x61366b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x61366b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x61366b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x61366b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x61366e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x61366e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x613671` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 490 | `0x613673` | **CBRANCH** | `` | `(ram, 0x613692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x613675` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 492 | `0x613675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x613675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x613678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 495 | `0x613678` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x61367b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 497 | `0x61367e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 498 | `0x613681` | **CBRANCH** | `` | `(ram, 0x61368a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x613683` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 500 | `0x613683` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x613683` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x613683` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x613683` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x613683` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x613683` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x613683` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x613683` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x613683` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x613688` | **BRANCH** | `` | `(ram, 0x613692, 1)` | Unconditional jump to target address |
| | | | | | |
| 527 | `0x61368d` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 528 | `0x61368d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x61368d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x61368d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x61368d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x61368d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x61368d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x61368d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x61368d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x61368d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x613692` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x613692` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x613692` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x613692` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x613692` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x613692` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x613692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x613692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x613692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x613693` | **CALL** | `` | `(ram, 0x42f5a0, 8), (register, 0x18, 4)` | Direct function call |
| 581 | `0x613693` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x613693` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x613693` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x613693` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x613693` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x613693` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x613693` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x613693` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x613693` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x61369d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| 608 | `0x61369d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x61369d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x61369d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x61369d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x61369d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x61369d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x61369d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x61369d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x61369d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x6136a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x6136a4` | **CBRANCH** | `` | `(ram, 0x6136b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x6136a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 637 | `0x6136a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6136a6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6136a6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6136a6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6136a6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6136a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6136a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6136a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6136a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x6136ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x6136ab` | **INT_AND** | `(unique, 0x100001f9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 665 | `0x6136ad` | **CBRANCH** | `` | `(ram, 0x6136b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x6136af` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (const, 0x42d, 4)` | Integer addition |
| 667 | `0x6136af` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 668 | `0x6136af` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 669 | `0x6136af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 670 | `0x6136af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6136af` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 672 | `0x6136af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x6136b6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6136b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x6136b7` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 700 | `0x6136b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6136b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6136b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6136b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6136b7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6136b7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6136b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6136b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6136b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x6136bf` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 727 | `0x6136c0` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 728 | `0x6136c0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x6136c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x6136c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 755 | `0x6136c4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 756 | `0x6136c4` | **CBRANCH** | `` | `(ram, 0x613510, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 757 | `0x6136c4` | **COPY** | `(unique, 0x10000443, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 758 | `0x6136ce` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x6136ce` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x6136ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 785 | `0x6136d0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x6136d4` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x6136d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 788 | `0x6136d8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x6136d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6136d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)