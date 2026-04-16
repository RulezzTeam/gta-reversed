# P-code Listing: `FUN_00735360`

> **Function:** `FUN_00735360` | **Entry:** `0x735360` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_007c77e0` | `0x7c77e0` | — | [method.md](../FUN_007c77e0_0x7c77e0/method.md) | No |
| `FUN_007c7810` | `0x7c7810` | — | [method.md](../FUN_007c7810_0x7c7810/method.md) | No |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x735373` | **CBRANCH** | `` | `(ram, 0x7354d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x735382` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x73538d` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x735391` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000d5,...` | Direct function call |
| 5 | `0x735391` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x735391` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x734810, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x73539a` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x73539a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x73539a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x73539e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x73539e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7353a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7353b0` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7353b4` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100000d9,...` | Direct function call |
| 15 | `0x7353b4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7353b4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7353b4` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x734a20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7353ba` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7353be` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x7353c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x7353c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7353c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7353c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7353c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77e0, 8), (register, 0x0, 4)` | Direct function call |
| 25 | `0x7353c6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7353c6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7353c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7353d5` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7353dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 30 | `0x7353dd` | **CBRANCH** | `` | `(ram, 0x7354d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7353e3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x7353ea` | **PTRADD** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x100000d1, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7353ed` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7353f5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x735402` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x7f00, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x735402` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x735402` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(stack, 0x8, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x735403` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7810, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x735403` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x735408` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| 52 | `0x735408` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x73540b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x735413` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x735417` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x73541c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x735423` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 58 | `0x735423` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x735424` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x735424` | **CBRANCH** | `` | `(ram, 0x735426, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x735424` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x735424` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 63 | `0x735424` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 64 | `0x735424` | **BRANCH** | `` | `(ram, 0x735424, 1)` | Unconditional jump to target address |
| 65 | `0x735424` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x735424` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x735424` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013d, 4), (unique, 0x10000141, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x735424` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x735424` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x735424` | **COPY** | `(unique, 0x10000131, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 71 | `0x735424` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x735426` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| 73 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x735426` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x73542c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7810, 8), (register, 0x0, 4)` | Direct function call |
| 81 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x73542c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x735435` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 89 | `0x735438` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| 90 | `0x735438` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x73543e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x735443` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x735443` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 94 | `0x735443` | **COPY** | `(unique, 0x10000135, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x735447` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x735447` | **CBRANCH** | `` | `(ram, 0x735449, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x735447` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x735447` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x735447` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 100 | `0x735447` | **BRANCH** | `` | `(ram, 0x735447, 1)` | Unconditional jump to target address |
| 101 | `0x735447` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x735447` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x735447` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000135, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x735447` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x735447` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x735447` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 107 | `0x735447` | **COPY** | `(unique, 0x10000139, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x735449` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x735450` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x735459` | **CALL** | `` | `(ram, 0x7edd90, 8), (stack, 0xfffffffffffffeb4, 4), (uniq...` | Direct function call |
| 111 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x735459` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x735462` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10, 4)` | Integer addition |
| 119 | `0x735462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x735462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x735469` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x735469` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x7100, 4), (stack, 0xfffffffffffffea4, 4)` | Integer addition |
| 123 | `0x735469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 124 | `0x735469` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x735470` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x735470` | **INT_AND** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x735472` | **CBRANCH** | `` | `(ram, 0x735485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x73547c` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x735483` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 130 | `0x735485` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x735485` | **INT_AND** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x735485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x735487` | **CBRANCH** | `` | `(ram, 0x73549c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x73548d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeac, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x73548f` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x73549a` | **BRANCH** | `` | `(ram, 0x7354a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x7354a0` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7354a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7354a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x7354b4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 141 | `0x7354b8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 142 | `0x7354bb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 143 | `0x7354cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffebc, 4)` | Signed integer less-than (<) |
| 144 | `0x7354cc` | **CBRANCH** | `` | `(ram, 0x735402, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7354cc` | **COPY** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7354dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |