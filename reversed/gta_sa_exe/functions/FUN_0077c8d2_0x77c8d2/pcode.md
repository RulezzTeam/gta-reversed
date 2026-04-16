_Part 1 of 13_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0077c8d2`

> **Function:** `FUN_0077c8d2` | **Entry:** `0x77c8d2` | **Total ops:** 11266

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
| `FUN_0077c8d2` | `0x77c8d2` | — | [method.md](../FUN_0077c8d2_0x77c8d2/method.md) | No |
| `FUN_0077429f` | `0x77429f` | — | [method.md](../FUN_0077429f_0x77429f/method.md) | No |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_0077e869` | `0x77e869` | — | [method.md](../FUN_0077e869_0x77e869/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `FUN_007732ad` | `0x7732ad` | — | [method.md](../FUN_007732ad_0x7732ad/method.md) | No |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |
| `FUN_00776527` | `0x776527` | — | [method.md](../FUN_00776527_0x776527/method.md) | No |
| `FUN_007850b8` | `0x7850b8` | — | [method.md](../FUN_007850b8_0x7850b8/method.md) | No |
| `FUN_00773c7b` | `0x773c7b` | — | [method.md](../FUN_00773c7b_0x773c7b/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_0078572c` | `0x78572c` | — | [method.md](../FUN_0078572c_0x78572c/method.md) | No |
| `FUN_00784ecf` | `0x784ecf` | — | [method.md](../FUN_00784ecf_0x784ecf/method.md) | No |
| `FUN_00775982` | `0x775982` | — | [method.md](../FUN_00775982_0x775982/method.md) | No |
| `FUN_00773b61` | `0x773b61` | — | [method.md](../FUN_00773b61_0x773b61/method.md) | No |
| `FUN_0077be0f` | `0x77be0f` | — | [method.md](../FUN_0077be0f_0x77be0f/method.md) | No |
| `FUN_00776904` | `0x776904` | — | [method.md](../FUN_00776904_0x776904/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| uint *[10] | uint *[10 | — |
| int | int | — |
| double | double | — |
| byte * | byte | — |
| uint[2] | uint[2 | — |
| undefined8 | undefined8 | — |
| bool | bool | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77c8d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x77c8e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x77c8e9` | **CBRANCH** | `` | `(ram, 0x77c8fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x77c8eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x77c8ee` | **CBRANCH** | `` | `(ram, 0x77e7ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x77c8fb` | **INT_ADD** | `(unique, 0x100029eb, 4)` | `(unique, 0x100029e7, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x77c8fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x77c8fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 8 | `0x77c8fb` | **CAST** | `(unique, 0x100029e7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x77c8fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x77c8ff` | **CBRANCH** | `` | `(ram, 0x77e7ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x77c905` | **INT_ADD** | `(unique, 0x100029f3, 4)` | `(unique, 0x100029ef, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x77c905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x77c905` | **CAST** | `(unique, 0x100029ef, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x77c905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x77c908` | **INT_ADD** | `(unique, 0x100029fb, 4)` | `(unique, 0x100029f7, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x77c908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x77c908` | **INT_MULT** | `(unique, 0x100029ff, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 18 | `0x77c908` | **CAST** | `(unique, 0x100029f7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x77c908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029fb, 4)` | Type cast without changing bit representation |
| 20 | `0x77c908` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100029ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x77c90f` | **INT_ADD** | `(unique, 0x10002a07, 4)` | `(unique, 0x10002a03, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x77c90f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x77c90f` | **CAST** | `(unique, 0x10002a03, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x77c90f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x77c914` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x77c916` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x77c919` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x77c91c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x77c91f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x77c922` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x77c925` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x77c928` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x77c92b` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x77c92e` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x77c931` | **CBRANCH** | `` | `(ram, 0x77c948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x77c931` | **COPY** | `(unique, 0x10002847, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x77c933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x77c933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 39 | `0x77c933` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x77c937` | **CBRANCH** | `` | `(ram, 0x77c948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x77c937` | **COPY** | `(unique, 0x1000284b, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x77c93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x77c93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x77c93e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x77c93e` | **INT_MULT** | `(unique, 0x10002a0b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 46 | `0x77c93e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x77c93e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x77c945` | **COPY** | `(unique, 0x1000284f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x77c948` | **INT_ADD** | `(unique, 0x10002a13, 4)` | `(unique, 0x10002a0f, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x77c948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x77c948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10002847, 4), (unique, 0x1000284b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x77c948` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x77c948` | **CAST** | `(unique, 0x10002a0f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 54 | `0x77c948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x77c94b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x77c94d` | **CBRANCH** | `` | `(ram, 0x77c964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x77c94d` | **COPY** | `(unique, 0x100025e3, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x77c94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x77c94f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 60 | `0x77c94f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x77c953` | **CBRANCH** | `` | `(ram, 0x77c964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x77c953` | **COPY** | `(unique, 0x100025e7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x77c957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x77c957` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x77c95a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x77c95a` | **INT_MULT** | `(unique, 0x10002a17, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 67 | `0x77c95a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x77c95a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x77c961` | **COPY** | `(unique, 0x100025eb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x77c964` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x77c964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x77c964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100025e3, 4), (unique, 0x100025e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x77c966` | **CBRANCH** | `` | `(ram, 0x77c980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x77c96b` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10002a1b, 4), (const, 0x2, 4)` | Left bit shift |
| 75 | `0x77c96b` | **CAST** | `(unique, 0x10002a1b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x77c96f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 77 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x77c96f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x77c96f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x77c96f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x77c96f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x77c974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x77c97a` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x77c980` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x77c980` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x77c983` | **CBRANCH** | `` | `(ram, 0x77c99d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x77c988` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10002a1f, 4), (const, 0x2, 4)` | Left bit shift |
| 162 | `0x77c988` | **CAST** | `(unique, 0x10002a1f, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x77c98c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 164 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x77c98c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x77c98c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x77c98c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x77c98c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x77c991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x77c997` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x77c99d` | **INT_ADD** | `(unique, 0x10002a27, 4)` | `(unique, 0x10002a23, 4), (const, 0x28, 4)` | Integer addition |
| 207 | `0x77c99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x77c99d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x77c99d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x77c99d` | **CAST** | `(unique, 0x10002a23, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 250 | `0x77c99d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x77c9a0` | **CBRANCH** | `` | `(ram, 0x77c9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x77c9a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 253 | `0x77c9a5` | **CBRANCH** | `` | `(ram, 0x77c9c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x77c9af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 255 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x77c9af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x77c9af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x77c9af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x77c9af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 295 | `0x77c9b6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 296 | `0x77c9b8` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 297 | `0x77c9b8` | **COPY** | `(unique, 0x100025f3, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 298 | `0x77c9b8` | **COPY** | `(unique, 0x10002853, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x77c9c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 300 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x77c9c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x77c9c4` | **CBRANCH** | `` | `(ram, 0x77ca0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x77c9c9` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 342 | `0x77c9cc` | **BRANCH** | `` | `(ram, 0x77c9f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x77c9ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x77c9d1` | **CBRANCH** | `` | `(ram, 0x77c9ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x77c9db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 346 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x77c9db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x77c9db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x77c9db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x77c9db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x77c9e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 387 | `0x77c9e4` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 388 | `0x77c9e4` | **COPY** | `(unique, 0x100025fb, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 389 | `0x77c9e4` | **COPY** | `(unique, 0x1000285b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x77c9ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x77c9ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 431 | `0x77c9f0` | **CBRANCH** | `` | `(ram, 0x77ca0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x77c9f5` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 433 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x77c9f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x77c9fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (stack, 0xffffffffffffff48, 8)` | Direct function call |
| 475 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x77c9fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x77c9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x77c9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x77c9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x77ca01` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 516 | `0x77ca03` | **CBRANCH** | `` | `(ram, 0x77e7bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 517 | `0x77ca03` | **COPY** | `(unique, 0x100025f7, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 518 | `0x77ca03` | **COPY** | `(unique, 0x10002857, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x77ca0c` | **INT_ADD** | `(unique, 0x10002a2f, 4)` | `(unique, 0x10002a2b, 4), (const, 0x1c, 4)` | Integer addition |
| 520 | `0x77ca0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x77ca0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x77ca0c` | **COPY** | `(unique, 0x100024d7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 562 | `0x77ca0c` | **CAST** | `(unique, 0x10002a2b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 563 | `0x77ca0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x77ca1e` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 565 | `0x77ca1e` | **COPY** | `(unique, 0x100029e3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x77ca25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 567 | `0x77ca27` | **CBRANCH** | `` | `(ram, 0x77cb88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x77ca2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x77ca30` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x77ca39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x77ca3c` | **CBRANCH** | `` | `(ram, 0x77cb19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x77ca42` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x77ca47` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x77ca47` | **CBRANCH** | `` | `(ram, 0x77ca5a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x77ca49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 576 | `0x77ca4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 577 | `0x77ca51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 578 | `0x77ca51` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x10002eeb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 579 | `0x77ca51` | **CAST** | `(unique, 0x10002eeb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x77ca54` | **INT_ADD** | `(unique, 0x10002ef3, 4)` | `(unique, 0x10002eef, 4), (const, 0x1, 4)` | Integer addition |
| 581 | `0x77ca54` | **CAST** | `(unique, 0x10002eef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 582 | `0x77ca54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002ef3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x77ca55` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 584 | `0x77ca58` | **CBRANCH** | `` | `(ram, 0x77ca49, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x77ca5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 586 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x77ca5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x77ca5d` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 624 | `0x77ca5d` | **COPY** | `(unique, 0x10002837, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 625 | `0x77ca66` | **INT_LEFT** | `(register, 0x18, 4)` | `(unique, 0x10002f1f, 4), (const, 0x2, 4)` | Left bit shift |
| 626 | `0x77ca66` | **CAST** | `(unique, 0x10002f1f, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x77ca6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 628 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x77ca6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x77ca6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x77ca6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x77ca6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x77ca6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 666 | `0x77ca75` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x77ca7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x18, 4)` | Direct function call |
| 668 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x77ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x77ca7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x77ca7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x77ca7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 705 | `0x77ca81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 706 | `0x77ca87` | **CBRANCH** | `` | `(ram, 0x77e4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x77ca93` | **INT_ADD** | `(unique, 0x10002f27, 4)` | `(unique, 0x10002f23, 4), (const, 0x10, 4)` | Integer addition |
| 708 | `0x77ca93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x77ca93` | **CAST** | `(unique, 0x10002f23, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 710 | `0x77ca93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002f27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x77ca98` | **CALL** | `` | `(ram, 0x77429f, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 712 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x77ca98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x77ca98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x77ca98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x77ca98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 749 | `0x77caa0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x77caa3` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x77caa6` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x77caa9` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 753 | `0x77caa9` | **CBRANCH** | `` | `(ram, 0x77e7a6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 754 | `0x77caa9` | **COPY** | `(unique, 0x1000283b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 755 | `0x77cab8` | **INT_SUB** | `(unique, 0x10002f33, 4)` | `(unique, 0x10002f2b, 4), (unique, 0x10002f2f, 4)` | Integer subtraction |
| 756 | `0x77cab8` | **CAST** | `(unique, 0x10002f2b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 757 | `0x77cab8` | **CAST** | `(unique, 0x10002f2f, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 758 | `0x77cab8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002f33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x77cabd` | **INT_SUB** | `(unique, 0x10002f3f, 4)` | `(unique, 0x10002f37, 4), (unique, 0x10002f3b, 4)` | Integer subtraction |
| 760 | `0x77cabd` | **CAST** | `(unique, 0x10002f37, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 761 | `0x77cabd` | **CAST** | `(unique, 0x10002f3b, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 762 | `0x77cabd` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10002f3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x77cac0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x77cac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 801 | `0x77cacc` | **INT_ADD** | `(unique, 0x10002f4b, 4)` | `(unique, 0x10002f43, 4), (unique, 0x10002f47, 4)` | Integer addition |
| 802 | `0x77cacc` | **CAST** | `(unique, 0x10002f43, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 803 | `0x77cacc` | **CAST** | `(unique, 0x10002f47, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 804 | `0x77cacc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10002f4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x77cad8` | **CALL** | `(unique, 0x10002f4f, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 806 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x77cad8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)