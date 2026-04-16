_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0042c740`

> **Function:** `FUN_0042c740` | **Entry:** `0x42c740` | **Total ops:** 852

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00401438` | `0x421440` | — | [method.md](../thunk_FUN_00401438_0x421440/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_004217c0` | `0x4217c0` | — | [method.md](../FUN_004217c0_0x4217c0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063cb10` | `0x63cb10` | — | [method.md](../FUN_0063cb10_0x63cb10/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| int | int | — |
| float10 | float10 | — |
| char | char | — |
| short[2] | short[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42c740` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42c742` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83749e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x42c74d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x42c74d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x42c765` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x42c769` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x42c76b` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 7 | `0x42c76b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000467, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x42c76b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x42c76b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x42c76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x42c76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x42c76b` | **COPY** | `(unique, 0x10000467, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x42c789` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 28 | `0x42c789` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x42c789` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x42c789` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x42c789` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x42c789` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x42c793` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(unique, 0x10000487, 4), (const, 0x22, 4)` | Integer addition |
| 48 | `0x42c793` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x42c793` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x42c793` | **CAST** | `(unique, 0x10000487, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x42c793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x42c797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x42c797` | **PTRSUB** | `(unique, 0x1000039f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x42c797` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000039f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x42c79e` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x42c79e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x42c79e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42c7a1` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x42c7a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x42c7a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42c7a4` | **LOAD** | `(unique, 0x10000453, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x42c7a4` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000457, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x42c7a4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 64 | `0x42c7a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x42c7a4` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000453, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x42c7a4` | **INT_RIGHT** | `(unique, 0x10000457, 4)` | `(unique, 0x10000497, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x42c7a4` | **CAST** | `(unique, 0x10000497, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x42c7a8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x32, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x42c7a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x42c7b1` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(unique, 0x1000049b, 4), (const, 0x45e, 4)` | Integer addition |
| 71 | `0x42c7b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 72 | `0x42c7b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x42c7b1` | **CAST** | `(unique, 0x1000049b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x42c7b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x42c7b8` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x42c7bc` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 77 | `0x42c7c5` | **INT_NOTEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x42c7c5` | **CBRANCH** | `` | `(ram, 0x42cbb6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x42c7d0` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x100004a3, 4), (const, 0x22, 4)` | Integer addition |
| 80 | `0x42c7d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x42c7d0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x42c7d0` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x42c7d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000046b, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x42c7d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x42c7d0` | **CAST** | `(unique, 0x100004a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 105 | `0x42c7d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x42c7d7` | **CALL** | `(unique, 0x100004ab, 4)` | `(ram, 0x421440, 8), (register, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 107 | `0x42c7d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x42c7d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x42c7d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x42c7d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x42c7d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x42c7d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x42c7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x42c7e3` | **CBRANCH** | `` | `(ram, 0x42cba0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x42c7e3` | **COPY** | `(unique, 0x1000046f, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x42c7ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x42c7ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x42c7f0` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x42c7f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x42c7f7` | **INT2FLOAT** | `(unique, 0x100000ff, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 136 | `0x42c7fd` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 137 | `0x42c7fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x42c7fd` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000ff, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x42c7fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x42c802` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x42c802` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x42c802` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100000ff, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 143 | `0x42c802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x42c80b` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 145 | `0x42c80b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x42c80b` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000ff, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 147 | `0x42c80b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x42c816` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x42c818` | **FLOAT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4), (const, 0x40200000, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x42c822` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000ab, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x42c82a` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000127, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x42c836` | **FLOAT_MULT** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000011b, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x42c83e` | **CBRANCH** | `` | `(ram, 0x42c845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x42c840` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 155 | `0x42c840` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x42c843` | **BRANCH** | `` | `(ram, 0x42c848, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x42c845` | **PTRADD** | `(unique, 0x100004bb, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x42c845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x42c848` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x42c848` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x42c848` | **FLOAT_SUB** | `(unique, 0x100000df, 4)` | `(unique, 0xa900, 4), (unique, 0x100000cb, 4)` | Floating-point subtraction |
| 162 | `0x42c848` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x42c84c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x42c84c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x42c850` | **FLOAT_SUB** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000143, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x42c856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x42c859` | **FLOAT_SUB** | `(unique, 0x1000017b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014f, 4)` | Floating-point subtraction |
| | | | | | |
| 168 | `0x42c878` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x42c889` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x42c895` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x42c89f` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x4e6e6b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x42c8a7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0x447a00...` | Direct function call |
| 173 | `0x42c8a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000017b, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000015f, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100000df, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000047b, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000047f, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000483, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000011b, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000014f, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x42c8a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x42c8a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x42c8a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x42c8a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x42c8a7` | **COPY** | `(unique, 0x1000047b, 4)` | `(unique, 0x1000017b, 4)` | Direct copy/assignment of a value |
| 194 | `0x42c8a7` | **COPY** | `(unique, 0x1000047f, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| 195 | `0x42c8a7` | **COPY** | `(unique, 0x10000483, 4)` | `(unique, 0x100000df, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x42c8af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x42c8b1` | **CBRANCH** | `` | `(ram, 0x42c8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x42c8ba` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x42c8be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x42c8c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x42c8cc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x42c8d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x42c8de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc47a00...` | Direct function call |
| 204 | `0x42c8de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x42c8de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x42c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x42c8de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x42c8de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x42c8e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x42c8e8` | **CBRANCH** | `` | `(ram, 0x42c933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x42c8f1` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 227 | `0x42c8f5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001db, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 228 | `0x42c900` | **CBRANCH** | `` | `(ram, 0x42c904, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x42c902` | **FLOAT_NEG** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001db, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 230 | `0x42c904` | **MULTIEQUAL** | `(unique, 0x100001df, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x42c908` | **FLOAT_SUB** | `(unique, 0x100001ff, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 232 | `0x42c90c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ff, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x42c917` | **CBRANCH** | `` | `(ram, 0x42c91b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x42c919` | **FLOAT_NEG** | `(unique, 0x100001fb, 4)` | `(unique, 0x100001ff, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 235 | `0x42c91b` | **MULTIEQUAL** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001ff, 4), (unique, 0x100001fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x42c91d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001df, 4), (unique, 0x100001f7, 4)` | Floating-point less-than |
| | | | | | |
| 237 | `0x42c926` | **CBRANCH** | `` | `(ram, 0x42c933, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x42c92f` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x42c933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x42c941` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e6e6b28, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 241 | `0x42c944` | **CBRANCH** | `` | `(ram, 0x42c951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x42c946` | **LOAD** | `(unique, 0x10000585, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 243 | `0x42c946` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x42c94a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 245 | `0x42c94a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 246 | `0x42c94a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x42c94a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x42c94a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x42c94a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x42c94a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x42c94c` | **BRANCH** | `` | `(ram, 0x42cba0, 1)` | Unconditional jump to target address |
| 267 | `0x42c94c` | **COPY** | `(unique, 0x10000473, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x42c951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0x42c953` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 270 | `0x42c953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 271 | `0x42c953` | **CALLIND** | `(unique, 0x100004c7, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 272 | `0x42c953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x42c953` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x42c953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x42c953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x42c953` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x42c953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| 293 | `0x42c953` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x42c959` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 295 | `0x42c959` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 296 | `0x42c963` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 297 | `0x42c96f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x42c977` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x42c97c` | **CALL** | `` | `(ram, 0x568b80, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 300 | `0x42c97c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x42c97c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x42c97c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x42c97c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x42c97c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x42c984` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x42c989` | **CBRANCH** | `` | `(ram, 0x42cb98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x42c98f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x42c991` | **CBRANCH** | `` | `(ram, 0x42ca25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x42c997` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x100004d5, 4), (const, 0x36, 4)` | Integer addition |
| 325 | `0x42c997` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x42c997` | **CAST** | `(unique, 0x100004d5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 327 | `0x42c997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x42c99a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004dd, 4)` | Load value from memory address |
| 329 | `0x42c99a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 330 | `0x42c99a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x42c99a` | **CAST** | `(unique, 0x100004dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x42c9a1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 333 | `0x42c9a4` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 334 | `0x42c9ab` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x42c9b2` | **INT2FLOAT** | `(unique, 0x10000265, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 336 | `0x42c9b6` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x100004e1, 4), (const, 0x36, 4)` | Integer addition |
| 337 | `0x42c9b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 338 | `0x42c9b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x42c9b6` | **CAST** | `(unique, 0x100004e1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 340 | `0x42c9b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x42c9c0` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004e9, 4), (const, 0x3b9, 4)` | Integer addition |
| 342 | `0x42c9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 343 | `0x42c9c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x42c9c0` | **CAST** | `(unique, 0x100004e9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 345 | `0x42c9c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x42c9c7` | **CALL** | `(unique, 0x100004f1, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 347 | `0x42c9c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x42c9c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x42c9c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x42c9c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x42c9c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x42c9c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x42c9cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x42c9d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x42c9d3` | **FLOAT_MULT** | `(unique, 0x10000271, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 371 | `0x42c9d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x42c9da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x42c9da` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 374 | `0x42c9da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x42c9e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 376 | `0x42c9e5` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x10000265, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x42c9eb` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000271, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x42c9f5` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002a5, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x42c9ff` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002b1, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x42ca0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 381 | `0x42ca0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x42ca0d` | **CAST** | `(unique, 0x100004f5, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x42ca17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 384 | `0x42ca17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x42ca17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x42ca17` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x42ca22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 388 | `0x42ca22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x42ca22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x42ca22` | **CAST** | `(unique, 0x100004fd, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x42ca25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x42ca25` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100002bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x42ca25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x42ca25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x42ca2c` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 414 | `0x42ca2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x42ca2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x42ca2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x42ca2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x42ca2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x42ca35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x42ca35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x42ca3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x42ca42` | **CBRANCH** | `` | `(ram, 0x42ca55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x42ca44` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 439 | `0x42ca44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 440 | `0x42ca44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x42ca44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x42ca47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 443 | `0x42ca47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x42ca4a` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 445 | `0x42ca4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 446 | `0x42ca4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x42ca4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x42ca4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x42ca4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x42ca50` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 451 | `0x42ca50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 452 | `0x42ca50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x42ca50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x42ca53` | **BRANCH** | `` | `(ram, 0x42ca5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 455 | `0x42ca55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 456 | `0x42ca55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42ca55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 458 | `0x42ca55` | **CAST** | `(unique, 0x10000501, 4)` | `(stack, 0xffffffffffffff68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x42ca58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 460 | `0x42ca58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x42ca58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x42ca58` | **CAST** | `(unique, 0x10000505, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x42ca5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 464 | `0x42ca5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x42ca5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x42ca5b` | **CAST** | `(unique, 0x10000509, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x42ca5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x42ca5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 469 | `0x42ca61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 470 | `0x42ca63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x42ca66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 472 | `0x42ca66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x42ca68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x42ca68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x42ca6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 476 | `0x42ca6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x42ca6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 478 | `0x42ca6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x42ca6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 480 | `0x42ca71` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000519, 4), (const, 0x36, 4)` | Integer addition |
| 481 | `0x42ca71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x42ca71` | **CAST** | `(unique, 0x10000519, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 483 | `0x42ca71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x42ca74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 485 | `0x42ca74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x42ca74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x42ca77` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(unique, 0x10000521, 4), (const, 0x36, 4)` | Integer addition |
| 488 | `0x42ca77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x42ca77` | **CAST** | `(unique, 0x10000521, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 490 | `0x42ca77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x42ca7e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 492 | `0x42ca81` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 493 | `0x42ca84` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 494 | `0x42ca86` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000529, 4), (const, 0x42b, 4)` | Integer addition |
| 495 | `0x42ca86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 496 | `0x42ca86` | **CAST** | `(unique, 0x10000529, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 497 | `0x42ca86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x42ca8c` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 499 | `0x42ca8f` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(unique, 0x10000531, 4), (const, 0x36, 4)` | Integer addition |
| 500 | `0x42ca8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 501 | `0x42ca8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42ca8f` | **CAST** | `(unique, 0x10000531, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 503 | `0x42ca8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x42ca92` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000539, 4), (const, 0x42b, 4)` | Integer addition |
| 505 | `0x42ca92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 506 | `0x42ca92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x42ca92` | **CAST** | `(unique, 0x10000539, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 508 | `0x42ca92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x42ca98` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 510 | `0x42ca98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x42ca98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x42ca98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x42ca98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x42ca98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x42ca9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x42ca9d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x42caa6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x42caa9` | **CBRANCH** | `` | `(ram, 0x42cab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 534 | `0x42caad` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 535 | `0x42caad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x42caad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x42caad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x42caad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x42caad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x42cab2` | **BRANCH** | `` | `(ram, 0x42cabf, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x42cab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x42cab6` | **CBRANCH** | `` | `(ram, 0x42cabf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x42caba` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 559 | `0x42caba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x42caba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x42caba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x42caba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x42caba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x42cabf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x42cabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 599 | `0x42cace` | **CALL** | `` | `(ram, 0x4217c0, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 600 | `0x42cace` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x42cace` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x42cace` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x42cace` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x42cace` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x42cad5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 621 | `0x42cad5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x42cad5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x42cad5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x42cad5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x42cad5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x42cae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 642 | `0x42cae3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x42caea` | **CBRANCH** | `` | `(ram, 0x42cafc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x42caf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63cb10, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 645 | `0x42caf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x42caf5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x42caf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x42caf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x42caf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x42cafa` | **BRANCH** | `` | `(ram, 0x42cafe, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x42cafc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 667 | `0x42cafe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x42cafe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x42cafe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x42cb11` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 688 | `0x42cb1c` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 689 | `0x42cb1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x42cb1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x42cb1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x42cb1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x42cb1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x42cb21` | **INT2FLOAT** | `(unique, 0x10000366, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| | | | | | |
| 710 | `0x42cb25` | **LOAD** | `(unique, 0x1000045b, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 711 | `0x42cb25` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x42cb25` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000045b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 713 | `0x42cb2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000541, 4), (unique, 0x17...` | Store value to memory address |
| 714 | `0x42cb2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x42cb2b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x42cb2b` | **CAST** | `(unique, 0x10000541, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x42cb31` | **LOAD** | `(unique, 0x10000545, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 718 | `0x42cb31` | **FLOAT_SUB** | `(unique, 0x1000035e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000366, 4)` | Floating-point subtraction |
| 719 | `0x42cb31` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x42cb31` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x42cb37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 722 | `0x42cb37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x42cb37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x42cb37` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x42cb3d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 726 | `0x42cb48` | **CBRANCH** | `` | `(ram, 0x42cb50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x42cb4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 728 | `0x42cb4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x42cb4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 730 | `0x42cb50` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x1000054d, 4), (const, 0x3b9, 4)` | Integer addition |
| 731 | `0x42cb50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 732 | `0x42cb50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x42cb50` | **CAST** | `(unique, 0x1000054d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 734 | `0x42cb50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x42cb56` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(unique, 0x10000555, 4), (const, 0x3b9, 4)` | Integer addition |
| 736 | `0x42cb56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 737 | `0x42cb56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x42cb56` | **CAST** | `(unique, 0x10000555, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 739 | `0x42cb56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x42cb5c` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4), (const, 0x3ba, 4)` | Integer addition |
| 741 | `0x42cb5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 742 | `0x42cb5c` | **CAST** | `(unique, 0x1000055d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 743 | `0x42cb5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x42cb62` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x10000565, 4), (const, 0x3ba, 4)` | Integer addition |
| 745 | `0x42cb62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 746 | `0x42cb62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x42cb62` | **CAST** | `(unique, 0x10000565, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 748 | `0x42cb62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x42cb68` | **LOAD** | `(unique, 0x1000045f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x42cb68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 751 | `0x42cb68` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000045f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 752 | `0x42cb6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056d, 4), (unique, 0x17...` | Store value to memory address |
| 753 | `0x42cb6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x42cb6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 755 | `0x42cb6c` | **CAST** | `(unique, 0x1000056d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x42cb70` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(unique, 0x10000571, 4), (const, 0x45e, 4)` | Integer addition |
| 757 | `0x42cb70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 758 | `0x42cb70` | **CAST** | `(unique, 0x10000571, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 759 | `0x42cb70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x42cb7b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x42cb82` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(unique, 0x10000579, 4), (const, 0x45e, 4)` | Integer addition |
| 762 | `0x42cb82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 763 | `0x42cb82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x42cb82` | **CAST** | `(unique, 0x10000579, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 765 | `0x42cb82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x42cb89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 767 | `0x42cb89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x42cb89` | **CAST** | `(unique, 0x10000581, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x42cb8b` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 770 | `0x42cb8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x42cb8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x42cb8b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)