# P-code Listing: `FUN_004c6d97`

> **Function:** `FUN_004c6d97` | **Entry:** `0x4c6d97` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_0040fc30` | `0x40fc30` | — | [method.md](../FUN_0040fc30_0x40fc30/method.md) | No |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `thunk_FUN_01561730` | `0x40f870` | — | [method.md](../thunk_FUN_01561730_0x40f870/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f25a0` | `0x7f25a0` | — | [method.md](../FUN_007f25a0_0x7f25a0/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `thunk_FUN_01567080` | `0x40fcf0` | — | [method.md](../thunk_FUN_01567080_0x40fcf0/method.md) | No |
| `thunk_FUN_01563af0` | `0x40ede0` | — | [method.md](../thunk_FUN_01563af0_0x40ede0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6d97` | **COPY** | `(unique, 0x10000132, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c6d9d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4c6d9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4c6db5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (stack, 0xc, 4)` | Direct function call |
| 4 | `0x4c6db5` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4c6db5` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c6db5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000146, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4c6db5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4c6db5` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c6dc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fc30, 8), (const, 0x30, 4)` | Direct function call |
| 10 | `0x4c6dc0` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c6dc0` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c6dc0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c6dc0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4c6dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4c6dd4` | **CBRANCH** | `` | `(ram, 0x4c6de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4c6dd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fb60, 8)` | Direct function call |
| 17 | `0x4c6dd8` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c6dd8` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c6dd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c6dd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4c6de3` | **BRANCH** | `` | `(ram, 0x4c6deb, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x4c6de5` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4c6deb` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4c6deb` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4c6deb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4c6deb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4c6deb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4c6deb` | **COPY** | `(unique, 0x1000012a, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c6deb` | **COPY** | `(unique, 0x1000012e, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4c6e0f` | **CALL** | `` | `(ram, 0x40f870, 8), (const, 0xc, 4), (const, 0x0, 4), (co...` | Direct function call |
| 31 | `0x4c6e0f` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4c6e0f` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4c6e0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4c6e0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x4c6e14` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000132, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x4c6e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4c6e14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4c6e17` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4c6e1c` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x1000012a, 4), (register, 0...` | Direct function call |
| 40 | `0x4c6e1c` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4c6e1c` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4c6e1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4c6e1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x4c6e21` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x4c6e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4c6e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c6e24` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x4c6e24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4c6e24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4c6e2a` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x8a6318, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x4c6e2f` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 52 | `0x4c6e2f` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4c6e32` | **BRANCH** | `` | `(ram, 0x4c6e40, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x4c6e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 55 | `0x4c6e40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4c6e40` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4c6e40` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4c6e40` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4c6e40` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4c6e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4c6e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4c6e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4c6e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4c6e46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4c6e59` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 66 | `0x4c6e59` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x1000012a, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c6e59` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000012e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4c6e5e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x4c6e5e` | **CBRANCH** | `` | `(ram, 0x4c6e60, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4c6e5e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 71 | `0x4c6e5e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x4c6e5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 73 | `0x4c6e5e` | **BRANCH** | `` | `(ram, 0x4c6e5e, 1)` | Unconditional jump to target address |
| 74 | `0x4c6e5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4c6e5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4c6e5e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4c6e5e` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4c6e5e` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4c6e5e` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4c6e5e` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4c6e5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4c6e5e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4c6e5e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4c6e5e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4c6e5e` | **COPY** | `(unique, 0x1000013a, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 86 | `0x4c6e5e` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4c6e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4c6e60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4c6e69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 90 | `0x4c6e69` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c6e69` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c6e69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c6e69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c6e69` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c6e69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c6e69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x4c6e71` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x4c6e74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 99 | `0x4c6e74` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4c6e74` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c6e74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4c6e74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4c6e74` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4c6e74` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4c6e74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x4c6e79` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 107 | `0x4c6e83` | **CALL** | `` | `(ram, 0x7f25a0, 8), (unique, 0x1000012e, 4), (register, 0...` | Direct function call |
| 108 | `0x4c6e83` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4c6e83` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4c6e83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4c6e83` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4c6e83` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4c6e83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4c6e83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x4c6e8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x4c6e90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x4c6e95` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 118 | `0x4c6e95` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4c6e95` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c6e95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c6e95` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c6e95` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c6e95` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c6e95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4c6e9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4c6ea1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4), (stack, 0xfff...` | Store value to memory address |
| 127 | `0x4c6ea1` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c6ea1` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c6ea1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c6ea1` | **CAST** | `(unique, 0x1000015a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4c6ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4c6ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4), (stack, 0xfff...` | Store value to memory address |
| 133 | `0x4c6ea7` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c6ea7` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4c6ea7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4c6ea7` | **CAST** | `(unique, 0x1000015e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4c6eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4c6eae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000162, 4), (stack, 0xfff...` | Store value to memory address |
| 139 | `0x4c6eae` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c6eae` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c6eae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c6eae` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4c6eb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4c6eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4c6eb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4c6eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (unique, 0x17...` | Store value to memory address |
| 147 | `0x4c6eb4` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c6eb4` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c6eb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c6eb4` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4c6eb7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x3e, 1)` | Store value to memory address |
| 152 | `0x4c6eb7` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c6eb7` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4c6eb7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4c6eba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4)` | Load value from memory address |
| 156 | `0x4c6eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4c6eba` | **CAST** | `(unique, 0x1000016a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x4c6ebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4c6ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 160 | `0x4c6ebd` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4c6ebd` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4c6ebd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4c6ec0` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4c6ec6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x4c6ecf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000016e, 4), (const, 0x8a6468, 4)` | Signed integer less-than (<) |
| 166 | `0x4c6ecf` | **CBRANCH** | `` | `(ram, 0x4c6e34, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4c6ecf` | **CAST** | `(unique, 0x1000016e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4c6ed9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x4c6ee6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4c6eee` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x4c6ef6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x4c6efe` | **CALL** | `` | `(ram, 0x40fcf0, 8), (const, 0x3fc00000, 4), (unique, 0x76...` | Direct function call |
| 173 | `0x4c6efe` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4c6efe` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4c6efe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c6efe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4c6efe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x4c6f03` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x4c6f08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x4c6f0f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x4c6f17` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4c6f1f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x4c6f27` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x4c6f2f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4c6f37` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xbf99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x4c6f3f` | **CALL** | `` | `(ram, 0x40ede0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 192 | `0x4c6f3f` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c6f3f` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c6f3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c6f3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x4c6f48` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 209 | `0x4c6f48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x4c6f48` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4c6f48` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4c6f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x4c6f4d` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 214 | `0x4c6f4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 215 | `0x4c6f4d` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4c6f4d` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4c6f4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4c6f57` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x4c6f61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x4c6f61` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 221 | `0x4c6f61` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| 222 | `0x4c6f61` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |