_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0063e040`

> **Function:** `FUN_0063e040` | **Entry:** `0x63e040` | **Total ops:** 1385

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `thunk_FUN_0156ae30` | `0x463540` | — | [method.md](../thunk_FUN_0156ae30_0x463540/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056da80` | `0x56da80` | — | [method.md](../FUN_0056da80_0x56da80/method.md) | No |
| `FUN_006479b0` | `0x6479b0` | — | [method.md](../FUN_006479b0_0x6479b0/method.md) | No |
| `FUN_006d3040` | `0x6d3040` | — | [method.md](../FUN_006d3040_0x6d3040/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006c2250` | `0x6c2250` | — | [method.md](../FUN_006c2250_0x6c2250/method.md) | No |
| `FUN_006c21e0` | `0x6c21e0` | — | [method.md](../FUN_006c21e0_0x6c21e0/method.md) | No |
| `FUN_0063b5e0` | `0x63b5e0` | — | [method.md](../FUN_0063b5e0_0x63b5e0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_005ff940` | `0x5ff940` | — | [method.md](../FUN_005ff940_0x5ff940/method.md) | No |
| `FUN_00645780` | `0x645780` | — | [method.md](../FUN_00645780_0x645780/method.md) | No |
| `FUN_00645b40` | `0x645b40` | — | [method.md](../FUN_00645b40_0x645b40/method.md) | No |
| `FUN_00645e50` | `0x645e50` | — | [method.md](../FUN_00645e50_0x645e50/method.md) | No |
| `FUN_00646070` | `0x646070` | — | [method.md](../FUN_00646070_0x646070/method.md) | No |
| `FUN_006461b0` | `0x6461b0` | — | [method.md](../FUN_006461b0_0x6461b0/method.md) | No |
| `FUN_00646300` | `0x646300` | — | [method.md](../FUN_00646300_0x646300/method.md) | No |
| `FUN_00646b70` | `0x646b70` | — | [method.md](../FUN_00646b70_0x646b70/method.md) | No |
| `FUN_00646690` | `0x646690` | — | [method.md](../FUN_00646690_0x646690/method.md) | No |
| `FUN_00646810` | `0x646810` | — | [method.md](../FUN_00646810_0x646810/method.md) | No |
| `FUN_006470e0` | `0x6470e0` | — | [method.md](../FUN_006470e0_0x6470e0/method.md) | No |
| `FUN_00646fe0` | `0x646fe0` | — | [method.md](../FUN_00646fe0_0x646fe0/method.md) | No |
| `FUN_006464f0` | `0x6464f0` | — | [method.md](../FUN_006464f0_0x6464f0/method.md) | No |
| `FUN_006478b0` | `0x6478b0` | — | [method.md](../FUN_006478b0_0x6478b0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_004b1740` | `0x4b1740` | — | [method.md](../FUN_004b1740_0x4b1740/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b17f0` | `0x4b17f0` | — | [method.md](../FUN_004b17f0_0x4b17f0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_0063a110` | `0x63a110` | — | [method.md](../FUN_0063a110_0x63a110/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00649450` | `0x649450` | — | [method.md](../FUN_00649450_0x649450/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_00647fe0` | `0x647fe0` | — | [method.md](../FUN_00647fe0_0x647fe0/method.md) | No |
| `FUN_004017ee` | `0x4017ee` | — | [method.md](../FUN_004017ee_0x4017ee/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| float * | float | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e040` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63e042` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841d9d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63e04d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x63e04d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x63e060` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x325, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x63e06c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x326, 4)` | Signed integer less-than (<) |
| 37 | `0x63e06c` | **CBRANCH** | `` | `(ram, 0x63e4b1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x63e072` | **CBRANCH** | `` | `(ram, 0x63e47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x63e078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x63e07d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x2d0, 4)` | Signed integer less-than (<) |
| 41 | `0x63e07d` | **CBRANCH** | `` | `(ram, 0x63e31e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x63e083` | **CBRANCH** | `` | `(ram, 0x63e2f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x63e089` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x63e08e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0xd1, 4)` | Signed integer less-than (<) |
| 45 | `0x63e08e` | **CBRANCH** | `` | `(ram, 0x63e27a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x63e094` | **CBRANCH** | `` | `(ram, 0x63e102, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x63e096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x63e09b` | **CBRANCH** | `` | `(ram, 0x63e0d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x63e09d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x63e0a0` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x63e0a0` | **COPY** | `(unique, 0x100006f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x63e0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 53 | `0x63e0a8` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x63e0a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ee, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x63e0a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x63e0a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x63e0a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x63e0a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x63e0a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x63e0a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x63e0a8` | **COPY** | `(unique, 0x100006ee, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x63e0b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x63e0b6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x63e0be` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x63e0ce` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 66 | `0x63e0ce` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x63e0ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x63e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x63e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x63e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x63e0ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x63e0ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x63e0ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x63e0d3` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x63e0da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 76 | `0x63e0da` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x63e0da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ea, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x63e0da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x63e0da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x63e0da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x63e0da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x63e0da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x63e0da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x63e0da` | **COPY** | `(unique, 0x100006ea, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x63e0e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x63e0e8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x63e0f0` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x63e0f8` | **CALL** | `` | `(ram, 0x463540, 8)` | Direct function call |
| 89 | `0x63e0f8` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x63e0f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x63e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x63e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x63e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x63e0f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x63e0f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x63e0f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x63e0fd` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x63e102` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x63e102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x63e102` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x63e105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x63e108` | **CBRANCH** | `` | `(ram, 0x63e13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x63e10a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x63e10d` | **CBRANCH** | `` | `(ram, 0x63e13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x63e111` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 106 | `0x63e111` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x63e111` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006e6, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x63e111` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x63e111` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x63e111` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x63e111` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x63e111` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x63e111` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x63e111` | **COPY** | `(unique, 0x100006e6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x63e11d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x63e11f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x63e127` | **CBRANCH** | `` | `(ram, 0x63e165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x63e133` | **CALL** | `` | `(ram, 0x6786c0, 8), (const, 0x19, 4), (const, 0x0, 4), (c...` | Direct function call |
| 119 | `0x63e133` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x63e133` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x63e133` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x63e133` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x63e133` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x63e133` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x63e133` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x63e133` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x63e138` | **BRANCH** | `` | `(ram, 0x63e167, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x63e13c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 129 | `0x63e13c` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x63e13c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006e2, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x63e13c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x63e13c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x63e13c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x63e13c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x63e13c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x63e13c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x63e13c` | **COPY** | `(unique, 0x100006e2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x63e148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x63e14a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x63e152` | **CBRANCH** | `` | `(ram, 0x63e165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x63e15e` | **CALL** | `` | `(ram, 0x6786c0, 8), (const, 0x1b, 4), (const, 0x0, 4), (c...` | Direct function call |
| 142 | `0x63e15e` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x63e15e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x63e15e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x63e15e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x63e15e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x63e15e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x63e15e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x63e15e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x63e163` | **BRANCH** | `` | `(ram, 0x63e167, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x63e167` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x63e167` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x63e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x63e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x63e167` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x63e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x63e167` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x63e169` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x63e175` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 160 | `0x63e175` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x63e175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x63e175` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x63e175` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x63e175` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x63e175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x63e175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x63e175` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x63e181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x63e183` | **CBRANCH** | `` | `(ram, 0x63e1a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x63e18c` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x63e18c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x63e18c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x63e19c` | **CALL** | `` | `(ram, 0x56da80, 8), (unique, 0x17200, 4)` | Direct function call |
| 174 | `0x63e19c` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x63e19c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x63e19c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x63e19c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x63e19c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x63e19c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x63e19c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x63e19c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x63e1a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x63e1a1` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x63e1a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x63e1a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x63e1a3` | **CBRANCH** | `` | `(ram, 0x63e1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x63e1a5` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 193 | `0x63e1a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x63e1a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x63e1ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x63e1ab` | **INT_AND** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x63e1ae` | **CBRANCH** | `` | `(ram, 0x63e1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x63e1b0` | **INT_ADD** | `(unique, 0x10000856, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 199 | `0x63e1b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x63e1b0` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 201 | `0x63e1b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 202 | `0x63e1b0` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x63e1b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x63e1b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x63e1b4` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 206 | `0x63e1b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x63e1b4` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x63e1b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x63e1b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x63e1b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x63e1b9` | **CBRANCH** | `` | `(ram, 0x63e1c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x63e1bb` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x63e1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x63e1bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x63e1c1` | **CALL** | `` | `(ram, 0x6479b0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 216 | `0x63e1c1` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x63e1c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x63e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x63e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x63e1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x63e1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x63e1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x63e1c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x63e1c9` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 225 | `0x63e1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x63e1c9` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x63e1c9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x63e1c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x63e1c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x63e1cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x63e1ce` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 237 | `0x63e1ce` | **COPY** | `(unique, 0x100006fa, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x63e1d4` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Integer addition |
| 239 | `0x63e1d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x63e1d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x63e1da` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 242 | `0x63e1da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x63e1da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x63e1dd` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 245 | `0x63e1df` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(unique, 0x17200, 4), (const, 0x485, 4)` | Integer addition |
| 246 | `0x63e1df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 247 | `0x63e1df` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x63e1df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x63e1df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x63e1ea` | **INT_ADD** | `(unique, 0x10000872, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 251 | `0x63e1ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x63e1ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x63e1ed` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 254 | `0x63e1ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 255 | `0x63e1ed` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x63e1ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x63e1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x63e1f2` | **CALL** | `` | `(ram, 0x6d3040, 8), (unique, 0x17000, 1)` | Direct function call |
| 259 | `0x63e1f2` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x63e1f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x63e1f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x63e1f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x63e1f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x63e1f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x63e1f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x63e1f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x63e1f7` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 268 | `0x63e1f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x63e1f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x63e1fa` | **INT_ADD** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x63e1fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x63e1fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x63e1fd` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 274 | `0x63e1fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 275 | `0x63e1fd` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x63e1fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x63e1fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x63e201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x63e204` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 280 | `0x63e204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x63e204` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 282 | `0x63e204` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x63e204` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x63e204` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x63e204` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x63e204` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x63e204` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x63e204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x63e204` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x63e204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x63e20a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x63e20c` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 293 | `0x63e20c` | **COPY** | `(unique, 0x100006fe, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x63e212` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 295 | `0x63e212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x63e212` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x63e215` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 298 | `0x63e215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x63e215` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x63e215` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x63e21b` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 302 | `0x63e21b` | **COPY** | `(unique, 0x10000702, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x63e221` | **INT_ADD** | `(unique, 0x10000892, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x63e221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x63e221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x63e22b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 307 | `0x63e22b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x63e22b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x63e22b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x63e22b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x63e22b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x63e22b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x63e22b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x63e22b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x63e230` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x63e232` | **CBRANCH** | `` | `(ram, 0x63e24f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x63e234` | **INT_ADD** | `(unique, 0x10000896, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 318 | `0x63e234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x63e234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x63e241` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 321 | `0x63e241` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x63e241` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x63e241` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x63e241` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x63e241` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x63e241` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x63e241` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x63e241` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x63e246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x63e249` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 331 | `0x63e249` | **COPY** | `(unique, 0x10000706, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x63e24f` | **INT_ADD** | `(unique, 0x1000089a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 333 | `0x63e24f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x63e24f` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x63e24f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x63e24f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x63e24f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x63e25c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 344 | `0x63e25c` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x63e25c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x63e25c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x63e25c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x63e25c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x63e25c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x63e25c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x63e25c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 352 | `0x63e261` | **INT_ADD** | `(unique, 0x1000089e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 353 | `0x63e261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x63e261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x63e264` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x63e270` | **CALL** | `` | `(ram, 0x6c21e0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 357 | `0x63e270` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x63e270` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x63e270` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x63e270` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x63e270` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x63e270` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x63e270` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x63e270` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x63e275` | **BRANCH** | `` | `(ram, 0x63e947, 1)` | Unconditional jump to target address |
| 366 | `0x63e275` | **COPY** | `(unique, 0x1000070a, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x63e27a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x63e27f` | **CBRANCH** | `` | `(ram, 0x63e2b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x63e281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2cb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x63e284` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 371 | `0x63e284` | **COPY** | `(unique, 0x1000070e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x63e28c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 373 | `0x63e28c` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x63e28c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006de, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x63e28c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x63e28c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x63e28c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x63e28c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x63e28c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x63e28c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x63e28c` | **COPY** | `(unique, 0x100006de, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x63e298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x63e29a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x63e2a2` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x63e2a8` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 386 | `0x63e2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x63e2a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x63e2ae` | **CALL** | `` | `(ram, 0x63b5e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 389 | `0x63e2ae` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x63e2ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x63e2ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x63e2ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x63e2ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x63e2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x63e2ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x63e2ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x63e2b3` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x63e2ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 399 | `0x63e2ba` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x63e2ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006da, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x63e2ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x63e2ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x63e2ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x63e2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x63e2ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x63e2ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x63e2ba` | **COPY** | `(unique, 0x100006da, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x63e2c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x63e2c8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x63e2d0` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x63e2da` | **INT_ADD** | `(unique, 0x10000842, 4)` | `(stack, 0x8, 4), (const, 0x58c, 4)` | Integer addition |
| 412 | `0x63e2da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x63e2da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x63e2e8` | **CALL** | `` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 415 | `0x63e2e8` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x63e2e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x63e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x63e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x63e2e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x63e2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x63e2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x63e2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x63e2ed` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x63e2f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 425 | `0x63e2f4` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x63e2f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d6, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x63e2f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x63e2f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x63e2f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x63e2f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x63e2f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x63e2f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x63e2f4` | **COPY** | `(unique, 0x100006d6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x63e300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x63e302` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x63e306` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 437 | `0x63e30c` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 438 | `0x63e30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x63e30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x63e314` | **CALL** | `` | `(ram, 0x5ff940, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 441 | `0x63e314` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x63e314` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x63e314` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x63e314` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x63e314` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x63e314` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x63e314` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x63e314` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 449 | `0x63e319` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x63e32c` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 451 | `0x63e32c` | **COPY** | `(unique, 0x10000712, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x63e335` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 453 | `0x63e335` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x63e335` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006d2, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x63e335` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x63e335` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x63e335` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x63e335` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x63e335` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x63e335` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x63e335` | **COPY** | `(unique, 0x100006d2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x63e341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x63e343` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x63e34b` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x63e36c` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 466 | `0x63e36c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x63e36c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x63e372` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 469 | `0x63e372` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x63e372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x63e376` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 472 | `0x63e376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x63e376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x63e379` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 475 | `0x63e380` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 476 | `0x63e380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x63e380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x63e387` | **CALL** | `` | `(ram, 0x645780, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 479 | `0x63e387` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x63e387` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x63e387` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x63e387` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x63e387` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x63e387` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x63e387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x63e387` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x63e38c` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x63e393` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 489 | `0x63e393` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x63e393` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ce, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x63e393` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x63e393` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x63e393` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x63e393` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x63e393` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x63e393` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x63e393` | **COPY** | `(unique, 0x100006ce, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x63e39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 499 | `0x63e3a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x63e3a9` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x63e3af` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 502 | `0x63e3af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x63e3af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x63e3b2` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 505 | `0x63e3b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x63e3b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x63e3b7` | **INT_ADD** | `(unique, 0x1000082a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 508 | `0x63e3b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x63e3b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x63e3ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 511 | `0x63e3c1` | **CALL** | `` | `(ram, 0x645b40, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 512 | `0x63e3c1` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x63e3c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x63e3c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x63e3c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x63e3c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x63e3c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x63e3c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x63e3c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x63e3c6` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 521 | `0x63e3cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 522 | `0x63e3cd` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x63e3cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ca, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x63e3cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x63e3cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x63e3cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x63e3cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x63e3cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x63e3cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x63e3cd` | **COPY** | `(unique, 0x100006ca, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 531 | `0x63e3d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 532 | `0x63e3db` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x63e3e3` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x63e3e9` | **INT_ADD** | `(unique, 0x10000812, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 535 | `0x63e3e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x63e3e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x63e3ee` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 538 | `0x63e3ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x63e3ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x63e3f1` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 541 | `0x63e3f3` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 542 | `0x63e3fa` | **INT_ADD** | `(unique, 0x1000081a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 543 | `0x63e3fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x63e3fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x63e3fe` | **INT_ADD** | `(unique, 0x1000081e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 546 | `0x63e3fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x63e3fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x63e405` | **CALL** | `` | `(ram, 0x645e50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 549 | `0x63e405` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x63e405` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x63e405` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x63e405` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x63e405` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x63e405` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x63e405` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x63e405` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 557 | `0x63e40a` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 558 | `0x63e411` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 559 | `0x63e411` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x63e411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006c6, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x63e411` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x63e411` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x63e411` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x63e411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x63e411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x63e411` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x63e411` | **COPY** | `(unique, 0x100006c6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x63e41d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 569 | `0x63e41f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 570 | `0x63e427` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x63e42d` | **INT_ADD** | `(unique, 0x10000806, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 572 | `0x63e42d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x63e42d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x63e430` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 575 | `0x63e430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x63e430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x63e434` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 578 | `0x63e434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x63e434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x63e43b` | **CALL** | `` | `(ram, 0x646070, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 581 | `0x63e43b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x63e43b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x63e43b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x63e43b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x63e43b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x63e43b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x63e43b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x63e43b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 589 | `0x63e440` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 590 | `0x63e447` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 591 | `0x63e447` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x63e447` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006c2, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x63e447` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x63e447` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x63e447` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x63e447` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x63e447` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x63e447` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x63e447` | **COPY** | `(unique, 0x100006c2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x63e453` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 601 | `0x63e455` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x63e45d` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x63e463` | **INT_ADD** | `(unique, 0x100007fa, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 604 | `0x63e463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 605 | `0x63e463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x63e466` | **INT_ADD** | `(unique, 0x100007fe, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 607 | `0x63e466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x63e466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x63e46a` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 610 | `0x63e46a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x63e46a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x63e471` | **CALL** | `` | `(ram, 0x6461b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 613 | `0x63e471` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x63e471` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x63e471` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x63e471` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x63e471` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x63e471` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x63e471` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x63e471` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x63e476` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 622 | `0x63e47d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 623 | `0x63e47d` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x63e47d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006be, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x63e47d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x63e47d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x63e47d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x63e47d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x63e47d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x63e47d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x63e47d` | **COPY** | `(unique, 0x100006be, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x63e489` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 633 | `0x63e48b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x63e493` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x63e499` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 636 | `0x63e499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x63e499` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x63e49c` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 639 | `0x63e49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x63e49c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x63e4a0` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 642 | `0x63e4a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x63e4a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x63e4a7` | **CALL** | `` | `(ram, 0x646300, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 645 | `0x63e4a7` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x63e4a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x63e4a7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x63e4a7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x63e4a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x63e4a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x63e4a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x63e4a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x63e4ac` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x63e4b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x330, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x63e4b6` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x331, 4)` | Signed integer less-than (<) |
| 656 | `0x63e4b6` | **CBRANCH** | `` | `(ram, 0x63e64b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x63e4bc` | **CBRANCH** | `` | `(ram, 0x63e617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x63e4d0` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 659 | `0x63e4d0` | **COPY** | `(unique, 0x10000716, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x63e4d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 661 | `0x63e4d9` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x63e4d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ae, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x63e4d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x63e4d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x63e4d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x63e4d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x63e4d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x63e4d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x63e4d9` | **COPY** | `(unique, 0x100006ae, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0x63e4e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 671 | `0x63e4e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x63e4ef` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x63e4f5` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 674 | `0x63e4f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x63e4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x63e4f8` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 677 | `0x63e4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x63e4f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x63e4fc` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 680 | `0x63e4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x63e4fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x63e503` | **CALL** | `` | `(ram, 0x646b70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 683 | `0x63e503` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x63e503` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x63e503` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x63e503` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x63e503` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x63e503` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x63e503` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x63e503` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 691 | `0x63e508` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 692 | `0x63e50f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 693 | `0x63e50f` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x63e50f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006b6, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x63e50f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x63e50f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x63e50f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x63e50f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x63e50f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x63e50f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x63e50f` | **COPY** | `(unique, 0x100006b6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x63e51b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x63e51d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x63e525` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x63e52b` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 706 | `0x63e52b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x63e52b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x63e52e` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 709 | `0x63e52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x63e52e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x63e532` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 712 | `0x63e532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x63e532` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x63e539` | **CALL** | `` | `(ram, 0x646690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 715 | `0x63e539` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x63e539` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x63e539` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)