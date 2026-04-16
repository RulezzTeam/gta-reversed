_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0070a040`

> **Function:** `FUN_0070a040` | **Entry:** `0x70a040` | **Total ops:** 841

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007059e0` | `0x7059e0` | — | [method.md](../FUN_007059e0_0x7059e0/method.md) | No |
| `FUN_00418580` | `0x418580` | — | [method.md](../FUN_00418580_0x418580/method.md) | No |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059b8b0` | `0x59b8b0` | — | [method.md](../FUN_0059b8b0_0x59b8b0/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007f22c0` | `0x7f22c0` | — | [method.md](../FUN_007f22c0_0x7f22c0/method.md) | No |
| `FUN_007f2450` | `0x7f2450` | — | [method.md](../FUN_007f2450_0x7f2450/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0040f5e0` | `0x40f5e0` | — | [method.md](../FUN_0040f5e0_0x40f5e0/method.md) | No |
| `thunk_FUN_00401487` | `0x4165b0` | — | [method.md](../thunk_FUN_00401487_0x4165b0/method.md) | No |
| `FUN_00709cf0` | `0x709cf0` | — | [method.md](../FUN_00709cf0_0x709cf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a04a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x70a04c` | **CBRANCH** | `` | `(ram, 0x70a45c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70a056` | **CALL** | `(unique, 0x100003b9, 4)` | `(ram, 0x7059e0, 8)` | Direct function call |
| 3 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70a056` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70a056` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x70a064` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 22 | `0x70a064` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x70a064` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x70a064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x70a068` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 26 | `0x70a068` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x70a068` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000032d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x70a06f` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x70a06f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x70a06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70a072` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 32 | `0x70a072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x70a072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x70a075` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x70a07b` | **CBRANCH** | `` | `(ram, 0x70a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x70a082` | **CALL** | `` | `(ram, 0x418580, 8), (unique, 0x17200, 4)` | Direct function call |
| 37 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x100003b1, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70a082` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70a082` | **COPY** | `(unique, 0x100003b1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x70a087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x70a089` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x70a089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x70a089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x70a093` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x70a098` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x70a09f` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x70a09f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x70a0a2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x70a0a7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x70a0ae` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 67 | `0x70a0ae` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x70a0af` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x70a0af` | **CBRANCH** | `` | `(ram, 0x70a0b1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x70a0af` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x70a0af` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x70a0af` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 73 | `0x70a0af` | **BRANCH** | `` | `(ram, 0x70a0af, 1)` | Unconditional jump to target address |
| 74 | `0x70a0af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x70a0af` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a1, 4), (unique, 0x100003a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x70a0af` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100003ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x70a0af` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70a0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x70a0af` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70a0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x70a0af` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70a0af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x70a0af` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x70a0af` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x70a0af` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 86 | `0x70a0af` | **COPY** | `(unique, 0x100003ad, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x70a0b1` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x70a0b9` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x70a0c1` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x70a0c9` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 91 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70a0c9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x70a0e3` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x70a0ea` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x70a0ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x70a0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x70a0ed` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x70a0f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x70a0f4` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x70a0fb` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x70a102` | **CBRANCH** | `` | `(ram, 0x70a117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x70a106` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 122 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70a106` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x70a10b` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x70a10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x70a10b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x70a112` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 147 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70a112` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x70a117` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x70a11a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x70a122` | **CALL** | `` | `(ram, 0x59b8b0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 191 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x70a122` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x70a127` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x70a12f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x70a137` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 215 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70a137` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x70a140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe34, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x70a142` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 238 | `0x70a142` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x70a142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x70a14d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 241 | `0x70a151` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x70a154` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x70a15c` | **FLOAT_DIV** | `(unique, 0x100000e8, 4)` | `(const, 0xbf000000, 4), (unique, 0x100000d0, 4)` | Floating-point division |
| | | | | | |
| 244 | `0x70a16a` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 245 | `0x70a170` | **FLOAT_DIV** | `(unique, 0x100000dc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000d8, 4)` | Floating-point division |
| | | | | | |
| 246 | `0x70a17d` | **CALL** | `` | `(ram, 0x7f22c0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 247 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x100000e8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100003b5, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x100000dc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70a17d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70a17d` | **COPY** | `(unique, 0x100003b5, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x70a184` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x70a189` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x70a191` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x70a199` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x70a1a1` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x70a1ac` | **CALL** | `` | `(ram, 0x7f2450, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 278 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x70a1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x70a1b1` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x70a1b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x70a1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x70a1be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x70a1c0` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x70a1c7` | **COPY** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0x1c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x70a1ce` | **CBRANCH** | `` | `(ram, 0x70a1e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x70a1d2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 313 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70a1d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70a1d2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70a1d2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x70a1d7` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x70a1d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x70a1d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x70a1de` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 346 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x70a1de` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x70a1de` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x70a1de` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x70a1e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x70a1e3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x70a1ee` | **CALL** | `` | `(ram, 0x59b8b0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 406 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x70a1ee` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x70a1ee` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x70a1ee` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x70a1f3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x70a1fb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x70a203` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7f00, 4), (unique, 0x7f00, 4)` | Direct function call |
| 438 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x70a203` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70a203` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70a203` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x70a20f` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(stack, 0xc, 4), (const, 0xbf8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x70a21c` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(stack, 0x38, 4), (const, 0x3c, 4)` | Integer addition |
| 469 | `0x70a21c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x70a21c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x70a226` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(stack, 0x10, 4), (const, 0xbf8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x70a22c` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(stack, 0x38, 4), (const, 0x40, 4)` | Integer addition |
| 473 | `0x70a22c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x70a22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x70a234` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(stack, 0x38, 4), (const, 0x44, 4)` | Integer addition |
| 476 | `0x70a234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 477 | `0x70a234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x70a23b` | **FLOAT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x1000013c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 479 | `0x70a24b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x70a257` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 481 | `0x70a25b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x70a264` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x70a272` | **FLOAT_SUB** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 484 | `0x70a27c` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 485 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x10000148, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x1000016c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x1000018c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x70a27c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x70a27c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x70a27c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x70a29f` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x70a2a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x70a2b5` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x70a2c0` | **COPY** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x70a2c4` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x70a2c8` | **CALL** | `` | `(ram, 0x40fd10, 8), (const, 0x40000000, 4), (unique, 0x76...` | Direct function call |
| 520 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x70a2c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x70a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x70a2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x70a2cd` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 548 | `0x70a2cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x70a2cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x70a2d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 551 | `0x70a2d1` | **CBRANCH** | `` | `(ram, 0x70a458, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x70a2d9` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x70a2e0` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 554 | `0x70a2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x70a2e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x70a2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x70a2e0` | **COPY** | `(unique, 0x10000395, 4)` | `(stack, 0xfffffffffffffe34, 4)` | Direct copy/assignment of a value |
| 584 | `0x70a2e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x70a2e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 586 | `0x70a2ea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6d00, 4), (const, 0x2, 4)` | Integer addition |
| 587 | `0x70a2ea` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 588 | `0x70a2ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 589 | `0x70a2ea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x70a2ef` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x6d00, 4), (unique, 0x17200, 4)` | Integer addition |
| 591 | `0x70a2ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x70a2f2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x70a2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x70a2f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 595 | `0x70a2ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x70a306` | **SUBPIECE** | `(stack, 0xfffffffffffffe32, 2)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 597 | `0x70a306` | **PIECE** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe32, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 598 | `0x70a30b` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (unique, 0x17100...` | Direct function call |
| 599 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(unique, 0x17100, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x70a30b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x70a30b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x70a30b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x70a316` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 628 | `0x70a31d` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 629 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x70a31d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x70a31d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x70a31d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 657 | `0x70a322` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 658 | `0x70a328` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 659 | `0x70a32f` | **CALL** | `` | `(ram, 0x40f5e0, 8), (unique, 0x7600, 4), (register, 0x4, 4)` | Direct function call |
| 660 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x70a32f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x70a32f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x70a32f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x70a334` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 689 | `0x70a334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x70a334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x70a337` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 692 | `0x70a337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x70a337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x70a33a` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 695 | `0x70a33a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x70a33a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x70a33d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000040d, 4)` | Integer addition |
| 698 | `0x70a33d` | **CAST** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x70a340` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 700 | `0x70a344` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 701 | `0x70a34c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4165b0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 702 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x70a34c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x70a34c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x70a34c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 730 | `0x70a354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x70a356` | **CBRANCH** | `` | `(ram, 0x70a444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 732 | `0x70a356` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0x10000395, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x70a35c` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 734 | `0x70a35c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x70a35c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x70a35f` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000415, 4), (unique, 0x17200, 4)` | Integer addition |
| 737 | `0x70a35f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 738 | `0x70a35f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 739 | `0x70a35f` | **CAST** | `(unique, 0x10000415, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| 740 | `0x70a35f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x70a363` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041d, 4), (unique, 0x17200, 4)` | Integer addition |
| 742 | `0x70a363` | **CAST** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x70a366` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 744 | `0x70a366` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x70a366` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 746 | `0x70a366` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x70a36e` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 748 | `0x70a36e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x70a36e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 750 | `0x70a36e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x70a372` | **INT2FLOAT** | `(unique, 0x100001f2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 752 | `0x70a381` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001f2, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 753 | `0x70a393` | **INT2FLOAT** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 754 | `0x70a39b` | **FLOAT_MULT** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001fe, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 755 | `0x70a3a5` | **INT2FLOAT** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000429, 4)` | P-code operation |
| 756 | `0x70a3a5` | **CAST** | `(unique, 0x10000429, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x70a3a9` | **FLOAT_MULT** | `(unique, 0x10000206, 4)` | `(unique, 0x1000020a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 758 | `0x70a3b7` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(unique, 0x100001ee, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| | | | | | |
| 759 | `0x70a3c1` | **FLOAT_MULT** | `(unique, 0x10000286, 4)` | `(unique, 0x100001fa, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| | | | | | |
| 760 | `0x70a3cb` | **FLOAT_MULT** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000206, 4), (const, 0x3ce56042, 4)` | Floating-point multiplication |
| | | | | | |
| 761 | `0x70a3d7` | **FLOAT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000212, 4), (stack, 0xfffffffffffffe38, 4)` | Floating-point addition |
| | | | | | |
| 762 | `0x70a3e3` | **FLOAT_ADD** | `(unique, 0x1000029e, 4)` | `(stack, 0xfffffffffffffe3c, 4), (unique, 0x10000286, 4)` | Floating-point addition |
| | | | | | |
| 763 | `0x70a3ed` | **FLOAT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0xfffffffffffffe40, 4), (unique, 0x100002f2, 4)` | Floating-point addition |
| | | | | | |
| 764 | `0x70a3f7` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000212, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 765 | `0x70a403` | **FLOAT_ADD** | `(unique, 0x100002ba, 4)` | `(stack, 0xfffffffffffffe48, 4), (unique, 0x10000286, 4)` | Floating-point addition |
| | | | | | |
| 766 | `0x70a40d` | **FLOAT_ADD** | `(unique, 0x1000030a, 4)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x100002f2, 4)` | Floating-point addition |
| | | | | | |
| 767 | `0x70a417` | **FLOAT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000212, 4), (stack, 0xfffffffffffffe50, 4)` | Floating-point addition |
| | | | | | |
| 768 | `0x70a423` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0xfffffffffffffe54, 4), (unique, 0x10000286, 4)` | Floating-point addition |
| | | | | | |
| 769 | `0x70a42f` | **FLOAT_ADD** | `(unique, 0x10000316, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x100002f2, 4)` | Floating-point addition |
| | | | | | |
| 770 | `0x70a437` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x709cf0, 8)` | Direct function call |
| 771 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x100001ee, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x100001fa, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x10000206, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x10000276, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x1000029e, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x100002fe, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(unique, 0x1000026a, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x100002ba, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x1000030a, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x1000025e, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100002da, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000316, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 2)` | `(stack, 0xfffffffffffffe5c, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100002f2, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x70a437` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x70a437` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x70a437` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 799 | `0x70a43c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x70a43e` | **CBRANCH** | `` | `(ram, 0x70a458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 801 | `0x70a43e` | **COPY** | `(unique, 0x1000039d, 4)` | `(stack, 0xfffffffffffffe34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x70a444` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 803 | `0x70a444` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x70a444` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 805 | `0x70a444` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000399, 4), (unique, 0x1000039d, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x70a444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)