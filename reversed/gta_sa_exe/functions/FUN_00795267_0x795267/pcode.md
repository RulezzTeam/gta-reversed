_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00795267`

> **Function:** `FUN_00795267` | **Entry:** `0x795267` | **Total ops:** 4376

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0079753c` | `0x79753c` | — | [method.md](../FUN_0079753c_0x79753c/method.md) | No |
| `FUN_00793005` | `0x793005` | — | [method.md](../FUN_00793005_0x793005/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `FUN_00822380` | `0x822380` | — | [method.md](../FUN_00822380_0x822380/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00823820` | `0x823820` | — | [method.md](../FUN_00823820_0x823820/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00825dc2` | `0x825dc2` | — | [method.md](../FUN_00825dc2_0x825dc2/method.md) | No |
| `FUN_00825e4c` | `0x825e4c` | — | [method.md](../FUN_00825e4c_0x825e4c/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00825dda` | `0x825dda` | — | [method.md](../FUN_00825dda_0x825dda/method.md) | No |
| `FUN_00824e54` | `0x824e54` | — | [method.md](../FUN_00824e54_0x824e54/method.md) | No |
| `__isnan` | `0x824e69` | — | [method.md](../isnan_0x824e69/method.md) | No |
| `FUN_00824e97` | `0x824e97` | — | [method.md](../FUN_00824e97_0x824e97/method.md) | No |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00825db8` | `0x825db8` | — | [method.md](../FUN_00825db8_0x825db8/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_00825dc9` | `0x825dc9` | — | [method.md](../FUN_00825dc9_0x825dc9/method.md) | No |
| `FUN_00794fac` | `0x794fac` | — | [method.md](../FUN_00794fac_0x794fac/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint[8] | uint[8 | — |
| void * | void | — |
| float10 | float10 | — |
| undefined8 | undefined8 | — |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| double | double | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x795267` | **COPY** | `(unique, 0x10001fbd, 4)` | `(unique, 0x10002499, 4)` | Direct copy/assignment of a value |
| 1 | `0x795267` | **CAST** | `(unique, 0x10002499, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x795271` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x795276` | **CBRANCH** | `` | `(ram, 0x795288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x795278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x79527b` | **CBRANCH** | `` | `(ram, 0x79650b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x795288` | **INT_ADD** | `(unique, 0x1000249d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x795288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x795288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 9 | `0x795288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000249d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x79528c` | **CBRANCH** | `` | `(ram, 0x79650b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x795292` | **INT_ADD** | `(unique, 0x100024a1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x795292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x795292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x795295` | **INT_ADD** | `(unique, 0x100024a5, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x795295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x795295` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 17 | `0x795295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x795299` | **INT_ADD** | `(unique, 0x100024a9, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 19 | `0x795299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x795299` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| 21 | `0x795299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7952a0` | **CBRANCH** | `` | `(ram, 0x79650b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7952ad` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7952ae` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7952af` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7952b0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7952b1` | **INT_ADD** | `(unique, 0x100024ad, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 28 | `0x7952b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7952b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7952b9` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7952ba` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7952bb` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7952bc` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7952c2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7952c3` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7952c7` | **INT_ADD** | `(unique, 0x100024b1, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7952c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7952c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7952ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7952cc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7952cd` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7952d1` | **CBRANCH** | `` | `(ram, 0x795396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7952d1` | **COPY** | `(unique, 0x100022b1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7952d7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100022b1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7952db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7952db` | **COPY** | `(unique, 0x10001fc1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7952de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100024b5, 4)` | Load value from memory address |
| 71 | `0x7952de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 72 | `0x7952de` | **CAST** | `(unique, 0x100024b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7952e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7952e3` | **CBRANCH** | `` | `(ram, 0x79537b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7952e9` | **INT_ADD** | `(unique, 0x100024b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x7952e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7952e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 78 | `0x7952e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7952ed` | **CBRANCH** | `` | `(ram, 0x79537b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7952f3` | **INT_ADD** | `(unique, 0x100024bd, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x7952f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7952f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7952f6` | **INT_ADD** | `(unique, 0x100024c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x7952f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7952f6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 86 | `0x7952f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100024c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7952fd` | **INT_ADD** | `(unique, 0x100024cd, 4)` | `(unique, 0x100024c5, 4), (unique, 0x100024c9, 4)` | Integer addition |
| 88 | `0x7952fd` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x7952fd` | **CAST** | `(unique, 0x100024c5, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 90 | `0x7952fd` | **CAST** | `(unique, 0x100024c9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 91 | `0x7952fd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100024cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x795301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x795301` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x795301` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x795301` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x795301` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x795303` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x795306` | **INT_ADD** | `(unique, 0x100024d9, 4)` | `(unique, 0x100024d1, 4), (unique, 0x100024d5, 4)` | Integer addition |
| 119 | `0x795306` | **PTRSUB** | `(unique, 0x10001f70, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x795306` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10001f70, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x795306` | **CAST** | `(unique, 0x100024d1, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 122 | `0x795306` | **CAST** | `(unique, 0x100024d5, 4)` | `(unique, 0x10001fc1, 4)` | Type cast without changing bit representation |
| 123 | `0x795306` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100024d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x79530b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 125 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x79530b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x79530b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x79530b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x79530b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x79530d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 146 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x79530d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x79530d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x79530d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x79530d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x795314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x79531a` | **INT_ADD** | `(unique, 0x100024e5, 4)` | `(unique, 0x100024dd, 4), (unique, 0x100024e1, 4)` | Integer addition |
| 172 | `0x79531a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 173 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x79531a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x79531a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x79531a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x79531a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x79531a` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x79531a` | **CAST** | `(unique, 0x100024dd, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 191 | `0x79531a` | **CAST** | `(unique, 0x100024e1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 192 | `0x79531a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100024e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x79531e` | **CBRANCH** | `` | `(ram, 0x7953b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x795328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 195 | `0x79532a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 196 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x79532a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x79532a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x79532a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x79532a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x795331` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 221 | `0x795333` | **CBRANCH** | `` | `(ram, 0x7964f3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x795339` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x79533d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 224 | `0x79533d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x795340` | **CBRANCH** | `` | `(ram, 0x79537b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x795345` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 227 | `0x795348` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 228 | `0x795348` | **PIECE** | `(unique, 0x100024e9, 8)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | Concatenate two values into a larger one |
| 229 | `0x795348` | **CAST** | `(stack, 0xffffffffffffffcc, 8)` | `(unique, 0x100024e9, 8)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x79534b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x79534e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x79534e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x79534e` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x79534e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x795356` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x793005, 8), (register, 0x8, 4), (register, 0x1c, ...` | Direct function call |
| 259 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x795356` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x795356` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x795356` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x795356` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x795356` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 284 | `0x795356` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10001f7d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 285 | `0x795356` | **INT_RIGHT** | `(unique, 0x10001f7d, 8)` | `(unique, 0x100024f1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x795356` | **CAST** | `(unique, 0x100024f1, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x79535d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 288 | `0x79535f` | **CBRANCH** | `` | `(ram, 0x7964f3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x795365` | **INT_ADD** | `(unique, 0x100024fd, 4)` | `(unique, 0x100024f9, 4), (const, 0x1, 4)` | Integer addition |
| 290 | `0x795365` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 291 | `0x795365` | **CAST** | `(unique, 0x100024f9, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 292 | `0x795365` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100024fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x79536b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 294 | `0x795371` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x795374` | **INT_ADD** | `(unique, 0x10002501, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 296 | `0x795374` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10002501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x795377` | **LOAD** | `(unique, 0x10002505, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 298 | `0x795377` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 299 | `0x795377` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x795379` | **CBRANCH** | `` | `(ram, 0x79534e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x79537b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x79537e` | **INT_ADD** | `(unique, 0x1000250d, 4)` | `(unique, 0x10002509, 4), (const, 0xc, 4)` | Integer addition |
| 326 | `0x79537e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x79537e` | **CAST** | `(unique, 0x10002509, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 328 | `0x79537e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000250d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x795381` | **INT_ADD** | `(unique, 0x10002515, 4)` | `(unique, 0x10002511, 4), (const, 0x4, 4)` | Integer addition |
| 330 | `0x795381` | **CAST** | `(unique, 0x10002511, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 331 | `0x795381` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x795385` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x79538a` | **CBRANCH** | `` | `(ram, 0x7952db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x795396` | **INT_ADD** | `(unique, 0x10002519, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 335 | `0x795396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x795396` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x795396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x795396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100022b1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x795396` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x795396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x795399` | **INT_ADD** | `(unique, 0x1000251d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 362 | `0x795399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x795399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000251d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x79539c` | **INT_ADD** | `(unique, 0x10002521, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 365 | `0x79539c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x79539c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7953b2` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 368 | `0x7953b2` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x7953b2` | **COPY** | `(unique, 0x10002489, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 370 | `0x7953b2` | **COPY** | `(unique, 0x1000248d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7953c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x7953c5` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7953ce` | **INT_ADD** | `(unique, 0x1000303f, 4)` | `(unique, 0x1000303b, 4), (const, 0x8, 4)` | Integer addition |
| 374 | `0x7953ce` | **CAST** | `(unique, 0x1000303b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 375 | `0x7953ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000303f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7953d1` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10003043, 4), (unique, 0x10003047, 4)` | Integer subtraction |
| 377 | `0x7953d1` | **CAST** | `(unique, 0x10003043, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 378 | `0x7953d1` | **CAST** | `(unique, 0x10003047, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x7953d3` | **COPY** | `(unique, 0x10002241, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x7953d5` | **INT_ADD** | `(unique, 0x1000304f, 4)` | `(register, 0x4, 4), (unique, 0x1000304b, 4)` | Integer addition |
| 381 | `0x7953d5` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 382 | `0x7953d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7953d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002241, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7953d5` | **CAST** | `(unique, 0x1000304b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 385 | `0x7953d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000304f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7953d8` | **FLOAT_ABS** | `(unique, 0x10000150, 8)` | `(unique, 0xaa00, 8)` | Floating-point absolute value |
| | | | | | |
| 387 | `0x7953da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000015...` | Store value to memory address |
| | | | | | |
| 388 | `0x7953dc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x7953df` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 390 | `0x7953df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 391 | `0x7953e0` | **CBRANCH** | `` | `(ram, 0x7953d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 392 | `0x7953e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x7953e9` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x7953f4` | **INT_ADD** | `(unique, 0x10003011, 4)` | `(unique, 0x1000300d, 4), (const, 0x8, 4)` | Integer addition |
| 395 | `0x7953f4` | **CAST** | `(unique, 0x1000300d, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 396 | `0x7953f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7953f7` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10003015, 4), (unique, 0x10003019, 4)` | Integer subtraction |
| 398 | `0x7953f7` | **CAST** | `(unique, 0x10003015, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 399 | `0x7953f7` | **CAST** | `(unique, 0x10003019, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x7953f9` | **COPY** | `(unique, 0x10002271, 4)` | `(unique, 0x1000301d, 4)` | Direct copy/assignment of a value |
| 401 | `0x7953f9` | **CAST** | `(unique, 0x1000301d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7953fc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 403 | `0x7953fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10002271, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7953fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x7953fe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point less-than |
| | | | | | |
| 430 | `0x795409` | **CBRANCH** | `` | `(ram, 0x79541a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x79540b` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 432 | `0x795415` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 433 | `0x795418` | **CBRANCH** | `` | `(ram, 0x795436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x795427` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 435 | `0x79542e` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (regi...` | Direct function call |
| 436 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x79542e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x79542e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x79542e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x79542e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2961, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x79542e` | **COPY** | `(unique, 0x10001e50, 4)` | `(const, 0x87ece8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x795436` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x795436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x795436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x795436` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x795438` | **CALL** | `(unique, 0x10003021, 10)` | `(ram, 0x822380, 8)` | Direct function call |
| 486 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x795438` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x795438` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x795438` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x795438` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2979, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x795438` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10003021, 10)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x79543d` | **INT_ADD** | `(unique, 0x1000302f, 4)` | `(register, 0xc, 4), (unique, 0x1000302b, 4)` | Integer addition |
| 512 | `0x79543d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 513 | `0x79543d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 514 | `0x79543d` | **CAST** | `(unique, 0x1000302b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 515 | `0x79543d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000302f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x795440` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x795443` | **INT_SUB** | `(unique, 0x10003037, 4)` | `(unique, 0x10003033, 4), (const, 0x1, 4)` | Integer subtraction |
| 518 | `0x795443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 519 | `0x795443` | **CAST** | `(unique, 0x10003033, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 520 | `0x795443` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10003037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x795446` | **CBRANCH** | `` | `(ram, 0x7953fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 522 | `0x795446` | **COPY** | `(unique, 0x10002191, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 523 | `0x795446` | **COPY** | `(unique, 0x10002481, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x79544f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x795451` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x795453` | **INT_ADD** | `(unique, 0x10002ff9, 4)` | `(unique, 0x10002ff5, 4), (const, 0x8, 4)` | Integer addition |
| 527 | `0x795453` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3ff0000...` | Store value to memory address |
| 528 | `0x795453` | **CAST** | `(unique, 0x10002ff5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 529 | `0x795453` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ff9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x795456` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x79545f` | **INT_ADD** | `(unique, 0x10003001, 4)` | `(unique, 0x10002ffd, 4), (const, 0x8, 4)` | Integer addition |
| 532 | `0x79545f` | **CAST** | `(unique, 0x10002ffd, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 533 | `0x79545f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10003001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x795462` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 535 | `0x795462` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x795462` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x795464` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 538 | `0x79546f` | **CBRANCH** | `` | `(ram, 0x79547e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x795471` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 540 | `0x795472` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x795475` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 542 | `0x795477` | **CBRANCH** | `` | `(ram, 0x795462, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x79547e` | **COPY** | `(unique, 0x10000cc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x795480` | **BRANCH** | `` | `(ram, 0x79587d, 1)` | Unconditional jump to target address |
| | | | | | |
| 545 | `0x795487` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x795489` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x79548b` | **INT_ADD** | `(unique, 0x10002fe9, 4)` | `(unique, 0x10002fe5, 4), (const, 0x8, 4)` | Integer addition |
| 548 | `0x79548b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 549 | `0x79548b` | **CAST** | `(unique, 0x10002fe5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 550 | `0x79548b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002fe9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x79548e` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x795497` | **INT_ADD** | `(unique, 0x10002ff1, 4)` | `(unique, 0x10002fed, 4), (const, 0x8, 4)` | Integer addition |
| 553 | `0x795497` | **CAST** | `(unique, 0x10002fed, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 554 | `0x795497` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002ff1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x79549a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 556 | `0x79549a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x79549a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x79549c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 559 | `0x7954a7` | **CBRANCH** | `` | `(ram, 0x7954b6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x7954a9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 561 | `0x7954aa` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x7954ad` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 563 | `0x7954af` | **CBRANCH** | `` | `(ram, 0x79549a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x7954b6` | **COPY** | `(unique, 0x10000cd0, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x7954b8` | **BRANCH** | `` | `(ram, 0x79587d, 1)` | Unconditional jump to target address |
| | | | | | |
| 566 | `0x7954bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 567 | `0x7954bf` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x7954ca` | **INT_ADD** | `(unique, 0x10002fbb, 4)` | `(unique, 0x10002fb7, 4), (const, 0x8, 4)` | Integer addition |
| 569 | `0x7954ca` | **CAST** | `(unique, 0x10002fb7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 570 | `0x7954ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002fbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x7954cd` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10002fbf, 4), (unique, 0x10002fc3, 4)` | Integer subtraction |
| 572 | `0x7954cd` | **CAST** | `(unique, 0x10002fbf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 573 | `0x7954cd` | **CAST** | `(unique, 0x10002fc3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x7954cf` | **COPY** | `(unique, 0x1000226d, 4)` | `(unique, 0x10002fc7, 4)` | Direct copy/assignment of a value |
| 575 | `0x7954cf` | **CAST** | `(unique, 0x10002fc7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x7954d2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 577 | `0x7954d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000226d, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7954d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x7954d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point less-than |
| | | | | | |
| 604 | `0x7954df` | **CBRANCH** | `` | `(ram, 0x7954f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x7954e1` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 606 | `0x7954eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ff0000000000000, 8), (unique, 0xaa00, 8)` | Floating-point less-than |
| | | | | | |
| 607 | `0x7954ee` | **CBRANCH** | `` | `(ram, 0x79550c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7954fd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 609 | `0x795504` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (regi...` | Direct function call |
| 610 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x795504` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x795504` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x795504` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x795504` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x795504` | **COPY** | `(unique, 0x10001e4c, 4)` | `(const, 0x87ecd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x79550c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x79550e` | **CALL** | `(unique, 0x10002fcb, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 660 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 8)` | `(stack, 0xffffffffffffffcc, 8), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x79550e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x79550e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x79550e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x79550e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2777, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x79550e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002fcb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x795513` | **INT_ADD** | `(unique, 0x10002fd9, 4)` | `(unique, 0x10002fd5, 4), (register, 0xc, 4)` | Integer addition |
| 686 | `0x795513` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 687 | `0x795513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 688 | `0x795513` | **CAST** | `(unique, 0x10002fd5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 689 | `0x795513` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002fd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x795516` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x795519` | **INT_SUB** | `(unique, 0x10002fe1, 4)` | `(unique, 0x10002fdd, 4), (const, 0x1, 4)` | Integer subtraction |
| 692 | `0x795519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x795519` | **CAST** | `(unique, 0x10002fdd, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 694 | `0x795519` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002fe1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x79551c` | **CBRANCH** | `` | `(ram, 0x7954d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 696 | `0x79551c` | **COPY** | `(unique, 0x1000218d, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 697 | `0x79551c` | **COPY** | `(unique, 0x1000247d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x795523` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 699 | `0x795525` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x79552e` | **INT_ADD** | `(unique, 0x10002f99, 4)` | `(unique, 0x10002f95, 4), (const, 0x8, 4)` | Integer addition |
| 701 | `0x79552e` | **CAST** | `(unique, 0x10002f95, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 702 | `0x79552e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x795531` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10002f9d, 4), (unique, 0x10002fa1, 4)` | Integer subtraction |
| 704 | `0x795531` | **CAST** | `(unique, 0x10002f9d, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 705 | `0x795531` | **CAST** | `(unique, 0x10002fa1, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x795533` | **COPY** | `(unique, 0x1000223d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x795535` | **INT_ADD** | `(unique, 0x10002fa9, 4)` | `(unique, 0x10002fa5, 4), (register, 0x4, 4)` | Integer addition |
| 708 | `0x795535` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 709 | `0x795535` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 710 | `0x795535` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x795535` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000223d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x795535` | **CAST** | `(unique, 0x10002fa5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 713 | `0x795535` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002fa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x795538` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 715 | `0x79553a` | **CALLOTHER** | `(unique, 0x10002fad, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| 716 | `0x79553a` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10002fad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x79553c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1110, 10)` | P-code operation |
| 718 | `0x79553c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| | | | | | |
| 719 | `0x79553e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x795541` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 721 | `0x795541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 722 | `0x795542` | **CBRANCH** | `` | `(ram, 0x795535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x795549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x79554b` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x795557` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10002f6f, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 726 | `0x795557` | **CAST** | `(unique, 0x10002f6f, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x79555b` | **INT_ADD** | `(unique, 0x10002f73, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 4)` | Integer addition |
| 728 | `0x79555b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x79555e` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10002f77, 4), (stack, 0xffffffffffffffbc, 4)` | Integer subtraction |
| 730 | `0x79555e` | **CAST** | `(unique, 0x10002f77, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x795560` | **COPY** | `(unique, 0x10002239, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 732 | `0x795562` | **INT_ADD** | `(unique, 0x10002f7f, 4)` | `(register, 0x4, 4), (unique, 0x10002f7b, 4)` | Integer addition |
| 733 | `0x795562` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 734 | `0x795562` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 735 | `0x795562` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x795562` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10002239, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x795562` | **CAST** | `(unique, 0x10002f7b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 738 | `0x795562` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002f7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x795565` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 740 | `0x795565` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 741 | `0x795567` | **CALLOTHER** | `(unique, 0x10002f83, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 742 | `0x795567` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10002f83, 10)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x795569` | **INT_ADD** | `(unique, 0x10002f91, 4)` | `(register, 0xc, 4), (unique, 0x10002f8d, 4)` | Integer addition |
| 744 | `0x795569` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1110, 10)` | P-code operation |
| 745 | `0x795569` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 746 | `0x795569` | **CAST** | `(unique, 0x10002f8d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 747 | `0x795569` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002f91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x79556c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x79556f` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 750 | `0x79556f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 751 | `0x795570` | **CBRANCH** | `` | `(ram, 0x795562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x795577` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 753 | `0x795579` | **CBRANCH** | `` | `(ram, 0x795824, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 754 | `0x795582` | **INT_ADD** | `(unique, 0x10002f3d, 4)` | `(unique, 0x10002f39, 4), (const, 0x8, 4)` | Integer addition |
| 755 | `0x795582` | **CAST** | `(unique, 0x10002f39, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 756 | `0x795582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x795585` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10002f41, 4), (unique, 0x10002f45, 4)` | Integer subtraction |
| 758 | `0x795585` | **CAST** | `(unique, 0x10002f41, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 759 | `0x795585` | **CAST** | `(unique, 0x10002f45, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x795587` | **COPY** | `(unique, 0x10002291, 4)` | `(unique, 0x10002f49, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)