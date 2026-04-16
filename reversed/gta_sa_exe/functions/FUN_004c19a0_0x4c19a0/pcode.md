_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004c19a0`

> **Function:** `FUN_004c19a0` | **Entry:** `0x4c19a0` | **Total ops:** 1486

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
| `thunk_FUN_0156f220` | `0x48de70` | — | [method.md](../thunk_FUN_0156f220_0x48de70/method.md) | No |
| `FUN_006346f0` | `0x6346f0` | — | [method.md](../FUN_006346f0_0x6346f0/method.md) | No |
| `FUN_004b8790` | `0x4b8790` | — | [method.md](../FUN_004b8790_0x4b8790/method.md) | No |
| `FUN_004b8850` | `0x4b8850` | — | [method.md](../FUN_004b8850_0x4b8850/method.md) | No |
| `FUN_00635450` | `0x635450` | — | [method.md](../FUN_00635450_0x635450/method.md) | No |
| `thunk_FUN_01566240` | `0x48e970` | — | [method.md](../thunk_FUN_01566240_0x48e970/method.md) | No |
| `FUN_00691fc0` | `0x691fc0` | — | [method.md](../FUN_00691fc0_0x691fc0/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_0065c430` | `0x65c430` | — | [method.md](../FUN_0065c430_0x65c430/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0065b930` | `0x65b930` | — | [method.md](../FUN_0065b930_0x65b930/method.md) | No |
| `FUN_004bc3e0` | `0x4bc3e0` | — | [method.md](../FUN_004bc3e0_0x4bc3e0/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_004b8920` | `0x4b8920` | — | [method.md](../FUN_004b8920_0x4b8920/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0068be70` | `0x68be70` | — | [method.md](../FUN_0068be70_0x68be70/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_00406ac3` | `0x406ac3` | — | [method.md](../FUN_00406ac3_0x406ac3/method.md) | No |
| `FUN_0061f3f0` | `0x61f3f0` | — | [method.md](../FUN_0061f3f0_0x61f3f0/method.md) | No |
| `FUN_00694b90` | `0x694b90` | — | [method.md](../FUN_00694b90_0x694b90/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004abea0` | `0x4abea0` | — | [method.md](../FUN_004abea0_0x4abea0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_00620f70` | `0x620f70` | — | [method.md](../FUN_00620f70_0x620f70/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c19a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c19a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b977, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c19ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c19ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x4c19c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4c19c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4c19c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4c19c9` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4c19cf` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(unique, 0x10000767, 4), (const, 0xe, 4)` | Integer addition |
| 33 | `0x4c19cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4c19cf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4c19cf` | **CAST** | `(unique, 0x10000767, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x4c19cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4c19d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x4c19d8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3a0, 4)` | Signed integer less-than (<) |
| 39 | `0x4c19d8` | **CBRANCH** | `` | `(ram, 0x4c1d4d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4c19de` | **CBRANCH** | `` | `(ram, 0x4c1d32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4c19e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4c19e9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x19e, 4)` | Signed integer less-than (<) |
| 43 | `0x4c19e9` | **CBRANCH** | `` | `(ram, 0x4c1b43, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4c19ef` | **CBRANCH** | `` | `(ram, 0x4c1b14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4c1a0c` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 46 | `0x4c1a13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x4c1a13` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4c1a13` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4c1a13` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4c1a13` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4c1a13` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4c1a13` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4c1a13` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4c1a13` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4c1a13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4c1a13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4c1a1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 58 | `0x4c1a1d` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c1a1d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c1a1d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c1a1d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c1a1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000753, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4c1a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c1a1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c1a1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c1a1d` | **COPY** | `(unique, 0x10000753, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4c1a29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4c1a2b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x4c1a2f` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x4c1a37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48de70, 8)` | Direct function call |
| 71 | `0x4c1a37` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4c1a37` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4c1a37` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4c1a37` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4c1a37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4c1a37` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4c1a37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c1a37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4c1a3c` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x4c1a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 81 | `0x4c1a43` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c1a43` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4c1a43` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4c1a43` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c1a43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000075f, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c1a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c1a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c1a43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c1a43` | **COPY** | `(unique, 0x1000075f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4c1a4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x4c1a51` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4c1a59` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4c1a62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6346f0, 8), (const, 0x0, 4)` | Direct function call |
| 94 | `0x4c1a62` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c1a62` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c1a62` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c1a62` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4c1a62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4c1a62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c1a62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c1a62` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4c1a67` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x4c1a6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 104 | `0x4c1a6e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4c1a6e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4c1a6e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4c1a6e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4c1a6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000075b, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c1a6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c1a6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c1a6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c1a6e` | **COPY** | `(unique, 0x1000075b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x4c1a7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x4c1a7c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4c1a84` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4c1a8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8790, 8)` | Direct function call |
| 117 | `0x4c1a8c` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4c1a8c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4c1a8c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c1a8c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c1a8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c1a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c1a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c1a8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4c1a91` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x4c1a98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 127 | `0x4c1a98` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c1a98` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c1a98` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c1a98` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c1a98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000757, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c1a98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c1a98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c1a98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c1a98` | **COPY** | `(unique, 0x10000757, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4c1aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x4c1aa6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x4c1aae` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x4c1ab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8850, 8)` | Direct function call |
| 140 | `0x4c1ab6` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c1ab6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c1ab6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4c1ab6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c1ab6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c1ab6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c1ab6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4c1ab6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4c1abb` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x4c1ac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x4c1ac3` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 151 | `0x4c1ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x4c1ac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4c1ac9` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 154 | `0x4c1ac9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x4c1ac9` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 156 | `0x4c1ac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4c1ad0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 158 | `0x4c1ad2` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4c1add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x4c1add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 161 | `0x4c1add` | **PTRSUB** | `(unique, 0x10000659, 4)` | `(const, 0x0, 4), (const, 0xc17900, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x4c1add` | **INT_MULT** | `(unique, 0x100006c9, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| 163 | `0x4c1add` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000659, 4), (unique, 0x100006c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4c1ae3` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4c1aeb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 166 | `0x4c1aeb` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4c1aeb` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4c1aeb` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4c1aeb` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4c1aeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000763, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4c1aeb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4c1aeb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4c1aeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c1aeb` | **COPY** | `(unique, 0x10000763, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x4c1af7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x4c1af9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4c1b01` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4c1b0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x635450, 8), (register, 0x18, 4)` | Direct function call |
| 179 | `0x4c1b0a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c1b0a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c1b0a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c1b0a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c1b0a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c1b0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c1b0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4c1b0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x4c1b0f` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x4c1b16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 189 | `0x4c1b16` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c1b16` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4c1b16` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4c1b16` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c1b16` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000074f, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c1b16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c1b16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c1b16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4c1b16` | **COPY** | `(unique, 0x1000074f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x4c1b22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x4c1b24` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x4c1b2c` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4c1b39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e970, 8), (const, 0x1388, 4)` | Direct function call |
| 202 | `0x4c1b39` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c1b39` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c1b39` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c1b39` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c1b39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c1b39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c1b39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4c1b39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x4c1b3e` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x4c1b43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x4c1b48` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2c1, 4)` | Signed integer less-than (<) |
| 213 | `0x4c1b48` | **CBRANCH** | `` | `(ram, 0x4c1c37, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x4c1b4e` | **CBRANCH** | `` | `(ram, 0x4c1be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4c1b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x4c1b59` | **CBRANCH** | `` | `(ram, 0x4c1b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x4c1b5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1ab, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x4c1b5e` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x4c1b66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 220 | `0x4c1b66` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4c1b66` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4c1b66` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4c1b66` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4c1b66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000074b, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4c1b66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4c1b66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4c1b66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4c1b66` | **COPY** | `(unique, 0x1000074b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x4c1b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 230 | `0x4c1b74` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4c1b7c` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4c1b8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0x967f, 4), ...` | Direct function call |
| 233 | `0x4c1b8c` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4c1b8c` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4c1b8c` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4c1b8c` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4c1b8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4c1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4c1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4c1b8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x4c1b91` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x4c1ba1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 243 | `0x4c1ba1` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4c1ba1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4c1ba1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4c1ba1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4c1ba1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000747, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4c1ba1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4c1ba1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4c1ba1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4c1ba1` | **COPY** | `(unique, 0x10000747, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x4c1ba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x4c1ba8` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x4c1bb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 255 | `0x4c1bb0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4c1bb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4c1bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4c1bb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4c1bb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x4c1bbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x4c1bbe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4c1bc6` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x4c1bd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691fc0, 8), (const, 0x0, 4), (const, 0x1388, 4), ...` | Direct function call |
| 267 | `0x4c1bd6` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4c1bd6` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4c1bd6` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4c1bd6` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4c1bd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4c1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4c1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4c1bd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4c1bdb` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x4c1be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x4c1be3` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 278 | `0x4c1be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x4c1be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 280 | `0x4c1be3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4c1be9` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4c1bef` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 283 | `0x4c1bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x4c1bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x4c1bf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 286 | `0x4c1bf5` | **INT_AND** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 287 | `0x4c1bf8` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4c1c00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 289 | `0x4c1c00` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4c1c00` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4c1c00` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4c1c00` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4c1c00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000743, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4c1c00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4c1c00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4c1c00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4c1c00` | **COPY** | `(unique, 0x10000743, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x4c1c0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x4c1c0e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x4c1c16` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4c1c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 302 | `0x4c1c1f` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 303 | `0x4c1c1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x4c1c1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4c1c2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 306 | `0x4c1c2d` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4c1c2d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4c1c2d` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4c1c2d` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4c1c2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4c1c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4c1c2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4c1c2d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x4c1c32` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x4c1c37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0x4c1c3c` | **CBRANCH** | `` | `(ram, 0x4c1cea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x4c1c42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x4c1c45` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4c1c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 320 | `0x4c1c4e` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 321 | `0x4c1c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 322 | `0x4c1c4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x4c1c54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002bd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x4c1c54` | **INT_AND** | `(unique, 0x100002bd, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 325 | `0x4c1c57` | **CBRANCH** | `` | `(ram, 0x4c1c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4c1c59` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 327 | `0x4c1c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x4c1c59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 329 | `0x4c1c59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4c1c60` | **CBRANCH** | `` | `(ram, 0x4c1c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x4c1c64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 332 | `0x4c1c64` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4c1c64` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4c1c64` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4c1c64` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4c1c64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000073f, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4c1c64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4c1c64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4c1c64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4c1c64` | **COPY** | `(unique, 0x1000073f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4c1c70` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x4c1c78` | **BRANCH** | `` | `(ram, 0x4c206a, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x4c1c7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 344 | `0x4c1c7f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4c1c7f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4c1c7f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4c1c7f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4c1c7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000073b, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4c1c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4c1c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4c1c7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4c1c7f` | **COPY** | `(unique, 0x1000073b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x4c1c8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x4c1c8d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4c1c95` | **CBRANCH** | `` | `(ram, 0x4c1cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x4c1cb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65c430, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 357 | `0x4c1cb7` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4c1cb7` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4c1cb7` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4c1cb7` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4c1cb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4c1cb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4c1cb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4c1cb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x4c1cbc` | **BRANCH** | `` | `(ram, 0x4c1cc0, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x4c1cbe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4c1cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 368 | `0x4c1cc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x4c1cc0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4c1cc0` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4c1cc0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4c1cc0` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4c1cc0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4c1cc0` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x4c1cc0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4c1cc0` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4c1cc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4c1cc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4c1cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4c1cc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4c1cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 382 | `0x4c1cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x4c1cc7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x4c1ccf` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 385 | `0x4c1ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x4c1ccf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 387 | `0x4c1ccf` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4c1ccf` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4c1ccf` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4c1ccf` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4c1ccf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4c1ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4c1ccf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4c1ccf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4c1ccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4c1cd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x4c1cd5` | **CBRANCH** | `` | `(ram, 0x4c241d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x4c1cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x4c1cdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x4c1cde` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 401 | `0x4c1cde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 402 | `0x4c1cde` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4c1cde` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4c1cde` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4c1cde` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4c1cde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x4c1cec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 408 | `0x4c1cec` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4c1cec` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4c1cec` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4c1cec` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c1cec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000737, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c1cec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4c1cec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4c1cec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c1cec` | **COPY** | `(unique, 0x10000737, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x4c1cf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x4c1cfa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x4c1d02` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x4c1d28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65b930, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 421 | `0x4c1d28` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c1d28` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4c1d28` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c1d28` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4c1d28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4c1d28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4c1d28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4c1d28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x4c1d2d` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 430 | `0x4c1d34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 431 | `0x4c1d34` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4c1d34` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c1d34` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c1d34` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4c1d34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000733, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c1d34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4c1d34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4c1d34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4c1d34` | **COPY** | `(unique, 0x10000733, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x4c1d40` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x4c1d48` | **BRANCH** | `` | `(ram, 0x4c206a, 1)` | Unconditional jump to target address |
| | | | | | |
| 442 | `0x4c1d64` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 443 | `0x4c1d6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x4c1d71` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 445 | `0x4c1d71` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4c1d71` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4c1d71` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c1d71` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c1d71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000727, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c1d71` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4c1d71` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c1d71` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4c1d71` | **COPY** | `(unique, 0x10000727, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x4c1d79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x4c1d7b` | **CBRANCH** | `` | `(ram, 0x4c1d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4c1d7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 457 | `0x4c1d7f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4c1d7f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x4c1d7f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4c1d7f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x4c1d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4c1d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4c1d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4c1d7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x4c1d8b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x4c1d93` | **BRANCH** | `` | `(ram, 0x4c2024, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x4c1d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x4c1d9b` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 469 | `0x4c1d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x4c1d9b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x4c1da1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 472 | `0x4c1da1` | **INT_AND** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 473 | `0x4c1da4` | **CBRANCH** | `` | `(ram, 0x4c1dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x4c1da6` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 475 | `0x4c1da6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x4c1da6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 477 | `0x4c1da6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x4c1dad` | **CBRANCH** | `` | `(ram, 0x4c1dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x4c1db1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 480 | `0x4c1db1` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x4c1db1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4c1db1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4c1db1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4c1db1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4c1db1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4c1db1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4c1db1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 488 | `0x4c1dbd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x4c1dc5` | **BRANCH** | `` | `(ram, 0x4c206a, 1)` | Unconditional jump to target address |
| | | | | | |
| 490 | `0x4c1dca` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 491 | `0x4c1dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x4c1dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x4c1dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000035d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 494 | `0x4c1dd0` | **INT_AND** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 495 | `0x4c1dd3` | **CBRANCH** | `` | `(ram, 0x4c1e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x4c1dd5` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 497 | `0x4c1dd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 498 | `0x4c1dd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4c1ddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 500 | `0x4c1ddd` | **CBRANCH** | `` | `(ram, 0x4c1e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x4c1de0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 502 | `0x4c1de0` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4c1de0` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4c1de0` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4c1de0` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4c1de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4c1de0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4c1de0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4c1de0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x4c1de5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x4c1de7` | **CBRANCH** | `` | `(ram, 0x4c1e1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x4c1deb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 513 | `0x4c1deb` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4c1deb` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4c1deb` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4c1deb` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4c1deb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4c1deb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4c1deb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4c1deb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x4c1df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x4c1df9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x4c1e01` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x4c1e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 525 | `0x4c1e0a` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 526 | `0x4c1e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 527 | `0x4c1e0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x4c1e13` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 529 | `0x4c1e13` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4c1e13` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4c1e13` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4c1e13` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4c1e13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4c1e13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4c1e13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4c1e13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x4c1e18` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 538 | `0x4c1e1d` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4c1e1d` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4c1e1d` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4c1e1d` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4c1e1d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4c1e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4c1e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4c1e1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 546 | `0x4c1e1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 547 | `0x4c1e1f` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x4c1e1f` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4c1e1f` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x4c1e1f` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4c1e1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x4c1e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4c1e1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4c1e1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x4c1e2b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x4c1e33` | **BRANCH** | `` | `(ram, 0x4c20c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x4c1e3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 558 | `0x4c1e3a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4c1e3a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4c1e3a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4c1e3a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4c1e3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000703, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4c1e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4c1e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4c1e3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4c1e3a` | **COPY** | `(unique, 0x10000703, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x4c1e3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 568 | `0x4c1e41` | **CBRANCH** | `` | `(ram, 0x4c1a13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x4c1e49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 570 | `0x4c1e49` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4c1e49` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4c1e49` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4c1e49` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4c1e49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4c1e49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4c1e49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4c1e49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x4c1e55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x4c1e57` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 580 | `0x4c1e5f` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x4c1e6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x68be70, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 582 | `0x4c1e6a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4c1e6a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x4c1e6a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4c1e6a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4c1e6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4c1e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4c1e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4c1e6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x4c1e6f` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 591 | `0x4c1e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 592 | `0x4c1e7a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4bc3e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 593 | `0x4c1e7a` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4c1e7a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4c1e7a` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4c1e7a` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4c1e7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000071b, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4c1e7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4c1e7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4c1e7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4c1e7a` | **COPY** | `(unique, 0x1000071b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x4c1e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x4c1e84` | **CBRANCH** | `` | `(ram, 0x4c1ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x4c1e88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 605 | `0x4c1e88` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4c1e88` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4c1e88` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4c1e88` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4c1e88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4c1e88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4c1e88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4c1e88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x4c1e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 614 | `0x4c1e96` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x4c1e9e` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x4c1eb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0x2710,...` | Direct function call |
| 617 | `0x4c1eb1` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4c1eb1` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4c1eb1` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4c1eb1` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4c1eb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4c1eb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x4c1eb6` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 626 | `0x4c1ebb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 627 | `0x4c1ebe` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 628 | `0x4c1ebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x4c1ebe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4c1ec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003dd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 631 | `0x4c1ec4` | **INT_AND** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 632 | `0x4c1ec7` | **CBRANCH** | `` | `(ram, 0x4c1eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x4c1ec9` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 634 | `0x4c1ec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x4c1ec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 636 | `0x4c1ec9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x4c1ed0` | **CBRANCH** | `` | `(ram, 0x4c1eed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x4c1ed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 639 | `0x4c1ed4` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4c1ed4` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4c1ed4` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4c1ed4` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4c1ed4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x4c1ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x4c1ed4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4c1ed4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x4c1ee0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 648 | `0x4c1ee8` | **BRANCH** | `` | `(ram, 0x4c206a, 1)` | Unconditional jump to target address |
| | | | | | |
| 649 | `0x4c1eed` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 650 | `0x4c1eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 651 | `0x4c1eed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x4c1ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ed, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 653 | `0x4c1ef3` | **INT_AND** | `(unique, 0x100003ed, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 654 | `0x4c1ef6` | **CBRANCH** | `` | `(ram, 0x4c1f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x4c1ef8` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 656 | `0x4c1ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 657 | `0x4c1ef8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x4c1efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x4c1f00` | **CBRANCH** | `` | `(ram, 0x4c1f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x4c1f03` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 661 | `0x4c1f03` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4c1f03` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4c1f03` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4c1f03` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4c1f03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4c1f03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4c1f03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4c1f03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x4c1f08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 670 | `0x4c1f0a` | **CBRANCH** | `` | `(ram, 0x4c1f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x4c1f0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 672 | `0x4c1f0e` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4c1f0e` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4c1f0e` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4c1f0e` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4c1f0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4c1f0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4c1f0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4c1f0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x4c1f1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 681 | `0x4c1f1c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x4c1f24` | **CBRANCH** | `` | `(ram, 0x4c2418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x4c1f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 684 | `0x4c1f2d` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 685 | `0x4c1f2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 686 | `0x4c1f2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x4c1f36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8920, 8), (unique, 0x17200, 4)` | Direct function call |
| 688 | `0x4c1f36` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4c1f36` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4c1f36` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4c1f36` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4c1f36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4c1f36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4c1f36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4c1f36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x4c1f3b` | **BRANCH** | `` | `(ram, 0x4c241a, 1)` | Unconditional jump to target address |
| | | | | | |
| 697 | `0x4c1f40` | **MULTIEQUAL** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (ram, 0x30, 4), (ram, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4c1f40` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4c1f40` | **MULTIEQUAL** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (ram, 0xc18cec, 4), (ram, 0xc18cec, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4c1f40` | **MULTIEQUAL** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4), (ram, 0xc18cf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4c1f40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4c1f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4c1f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4c1f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 705 | `0x4c1f42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x40, 4)` | Direct function call |
| 706 | `0x4c1f42` | **INDIRECT** | `(ram, 0x30, 4)` | `(ram, 0x30, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4c1f42` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4c1f42` | **INDIRECT** | `(ram, 0xc18cec, 4)` | `(ram, 0xc18cec, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4c1f42` | **INDIRECT** | `(ram, 0xc18cf0, 4)` | `(ram, 0xc18cf0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4c1f42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4c1f42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4c1f42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4c1f42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 714 | `0x4c1f4e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x4c1f56` | **BRANCH** | `` | `(ram, 0x4c20c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 716 | `0x4c1f5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)