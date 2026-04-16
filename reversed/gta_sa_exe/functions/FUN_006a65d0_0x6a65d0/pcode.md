# P-code Listing: `FUN_006a65d0`

> **Function:** `FUN_006a65d0` | **Entry:** `0x6a65d0` | **Total ops:** 532

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short * | short | — |
| bool | bool | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a65d9` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a65d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a65d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a65d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a65dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6a65dd` | **PTRSUB** | `(unique, 0x10000681, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a65dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000681, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6a65ea` | **CALL** | `(unique, 0x1000074c, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 8 | `0x6a65ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a65ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a65ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a65ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6a65ef` | **LOAD** | `(unique, 0x10000750, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6a65ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6a65ef` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6a65f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000754, 4)` | Load value from memory address |
| 16 | `0x6a65f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6a65f6` | **CAST** | `(unique, 0x10000754, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6a65f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6a65fb` | **COPY** | `(unique, 0x1000067c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6a6600` | **CBRANCH** | `` | `(ram, 0x6a662e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6a6602` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 22 | `0x6a6602` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6a6602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 24 | `0x6a6602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6a6608` | **CBRANCH** | `` | `(ram, 0x6a6610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6a660a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000760, 4), (const, 0xc, 1)` | Store value to memory address |
| 27 | `0x6a660a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6a660a` | **CAST** | `(unique, 0x10000760, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6a660e` | **BRANCH** | `` | `(ram, 0x6a6614, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x6a6610` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000075c, 4), (const, 0x4, 1)` | Store value to memory address |
| 31 | `0x6a6610` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6a6610` | **CAST** | `(unique, 0x1000075c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6a6614` | **LOAD** | `(unique, 0x10000736, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6a6614` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6a6614` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6a6614` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000736, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x6a6618` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 38 | `0x6a661e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 39 | `0x6a661e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6a661e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6a661e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6a6626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000764, 4), (register, 0x...` | Store value to memory address |
| 43 | `0x6a6626` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6a6626` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6a6629` | **COPY** | `(unique, 0x1000067b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6a662e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x6a662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6a662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6a662e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6a662e` | **MULTIEQUAL** | `(unique, 0x1000067a, 1)` | `(unique, 0x1000067c, 1), (unique, 0x1000067b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x6a6630` | **COPY** | `(unique, 0x1000067f, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6a6634` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6a6638` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 54 | `0x6a6638` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6a663e` | **COPY** | `(unique, 0x10000740, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x6a6640` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6a6640` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000740, 4), (unique, 0x10000744, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6a6640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6a6640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6a6640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6a6640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100000a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6a6640` | **MULTIEQUAL** | `(unique, 0x1000067d, 2)` | `(unique, 0x1000067f, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6a6646` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x6a6650` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffac, 4), (uniq...` | Direct function call |
| 65 | `0x6a6650` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a6650` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a6650` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6a6655` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 69 | `0x6a6655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x6a6655` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 71 | `0x6a6655` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6a665c` | **CBRANCH** | `` | `(ram, 0x6a6685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6a666e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 74 | `0x6a6671` | **CBRANCH** | `` | `(ram, 0x6a667b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6a6673` | **FLOAT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x6a6679` | **BRANCH** | `` | `(ram, 0x6a6681, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x6a667b` | **FLOAT_SUB** | `(unique, 0x1000005f, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x6a6685` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x10000063, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6a668d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 80 | `0x6a668d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x6a6690` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 82 | `0x6a6690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6a6690` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6a6696` | **INT_ADD** | `(unique, 0x10000774, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 85 | `0x6a6696` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x6a6696` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 87 | `0x6a6696` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000774, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6a669c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000778, 4)` | Load value from memory address |
| 89 | `0x6a669c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a669c` | **CAST** | `(unique, 0x10000778, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6a66a3` | **INT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 92 | `0x6a66a3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000077c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6a66a9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 94 | `0x6a66af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 95 | `0x6a66af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6a66b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 97 | `0x6a66b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x6a66bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000067d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6a66c0` | **CBRANCH** | `` | `(ram, 0x6a66c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6a66c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000067d, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6a66c6` | **CBRANCH** | `` | `(ram, 0x6a66d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6a66cc` | **INT_ADD** | `(unique, 0x10000780, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 103 | `0x6a66cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6a66cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000780, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6a66cf` | **BRANCH** | `` | `(ram, 0x6a66d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x6a66d5` | **INT_ADD** | `(unique, 0x10000784, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 107 | `0x6a66d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x6a66d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000784, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6a66d8` | **INT_ADD** | `(unique, 0x10000788, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 110 | `0x6a66d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x6a66d8` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6a66d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000788, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6a66de` | **INT_ADD** | `(unique, 0x1000078c, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 114 | `0x6a66de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x6a66de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6a66e4` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000067d, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 117 | `0x6a66e5` | **INT_ADD** | `(unique, 0x10000790, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 118 | `0x6a66e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x6a66e5` | **FLOAT_SUB** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 120 | `0x6a66e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000790, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x6a66eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000794, 4)` | Load value from memory address |
| 122 | `0x6a66eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6a66eb` | **CAST** | `(unique, 0x10000794, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6a66f0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 125 | `0x6a66f0` | **INT_ADD** | `(unique, 0x10000798, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 126 | `0x6a66f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6a66f4` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000089, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x6a66fe` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6a6705` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0x100000b1, 4), (unique, 0x10000095, 4)` | Floating-point subtraction |
| | | | | | |
| 130 | `0x6a6707` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000099, 4), (unique, 0x1000007b, 4)` | Floating-point addition |
| | | | | | |
| 131 | `0x6a670f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 132 | `0x6a6715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 133 | `0x6a6715` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6a671c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 135 | `0x6a671c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6a671f` | **INT_ADD** | `(unique, 0x1000079c, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 137 | `0x6a671f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x6a671f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6a6725` | **INT_ADD** | `(unique, 0x100007a0, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 140 | `0x6a6725` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x6a6725` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6a672b` | **INT_ADD** | `(unique, 0x100007a4, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 143 | `0x6a672b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x6a672b` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 145 | `0x6a672b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6a6731` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 147 | `0x6a6734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a8, 4)` | Load value from memory address |
| 148 | `0x6a6734` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6a6734` | **CAST** | `(unique, 0x100007a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6a6737` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x6a6737` | **INT_ADD** | `(unique, 0x100007ac, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 152 | `0x6a6737` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 153 | `0x6a6737` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6a673b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 155 | `0x6a673e` | **INT_ADD** | `(unique, 0x100007b0, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 156 | `0x6a673e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x6a673e` | **FLOAT_SUB** | `(unique, 0x100000d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 158 | `0x6a673e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x6a6745` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x6a6746` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 161 | `0x6a674d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 162 | `0x6a674d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x6a6754` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 164 | `0x6a6754` | **CBRANCH** | `` | `(ram, 0x6a6640, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6a6754` | **COPY** | `(unique, 0x10000744, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6a675c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 167 | `0x6a675c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6a675c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000a1, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x6a6761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x6a6764` | **CBRANCH** | `` | `(ram, 0x6a676d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x6a6768` | **CALL** | `` | `(ram, 0x6d1080, 8)` | Direct function call |
| 172 | `0x6a6768` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6a6768` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x6a676d` | **INT_ADD** | `(unique, 0x100007b4, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 175 | `0x6a676d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6a676d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6a6773` | **INT_ADD** | `(unique, 0x100007b8, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 178 | `0x6a6773` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x6a6773` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6a677d` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x6a6783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007bc, 4)` | Load value from memory address |
| 182 | `0x6a6783` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6a6783` | **CAST** | `(unique, 0x100007bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x6a6786` | **FLOAT_DIV** | `(unique, 0x100000f3, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000ef, 4)` | Floating-point division |
| | | | | | |
| 185 | `0x6a678c` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000f3, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x6a6792` | **INT_ADD** | `(unique, 0x100007c0, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 187 | `0x6a6792` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x6a6792` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x6a6792` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x6a6798` | **INT_ADD** | `(unique, 0x100007c4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 191 | `0x6a6798` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6a6798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6a679b` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x6a67a1` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 195 | `0x6a67a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6a67a1` | **FLOAT_SUB** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000113, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 197 | `0x6a67a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x6a67a4` | **INT_ADD** | `(unique, 0x100007cc, 4)` | `(register, 0x4, 4), (const, 0x838, 4)` | Integer addition |
| 199 | `0x6a67a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6a67aa` | **FLOAT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x1000010b, 4), (unique, 0x100000fb, 4)` | Floating-point addition |
| | | | | | |
| 201 | `0x6a67ac` | **INT_ADD** | `(unique, 0x100007d0, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 202 | `0x6a67ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 203 | `0x6a67ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x6a67b2` | **INT_ADD** | `(unique, 0x100007d4, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 205 | `0x6a67b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x6a67b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6a67b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d8, 4)` | Load value from memory address |
| 208 | `0x6a67b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6a67b8` | **CAST** | `(unique, 0x100007d8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6a67bb` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x6a67c1` | **FLOAT_DIV** | `(unique, 0x10000137, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000133, 4)` | Floating-point division |
| | | | | | |
| 212 | `0x6a67c7` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000137, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x6a67cd` | **INT_ADD** | `(unique, 0x100007dc, 4)` | `(register, 0x4, 4), (const, 0x884, 4)` | Integer addition |
| 214 | `0x6a67cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6a67cd` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 216 | `0x6a67cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6a67d3` | **INT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 218 | `0x6a67d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6a67d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6a67d6` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6a67dc` | **INT_ADD** | `(unique, 0x100007e4, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 222 | `0x6a67dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x6a67dc` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0x10000157, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 224 | `0x6a67dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x6a67df` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x6a67e1` | **FLOAT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x1000014f, 4), (unique, 0x1000013f, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x6a67e3` | **INT_ADD** | `(unique, 0x100007e8, 4)` | `(register, 0x4, 4), (const, 0x89c, 4)` | Integer addition |
| 228 | `0x6a67e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 229 | `0x6a67e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6a67e9` | **COPY** | `(unique, 0x10000738, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x6a67f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 232 | `0x6a67f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000738, 4), (unique, 0x1000073c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6a67f0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x6a67f3` | **CBRANCH** | `` | `(ram, 0x6a67fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x6a67f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x6a67f9` | **CBRANCH** | `` | `(ram, 0x6a6800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x6a67fb` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 238 | `0x6a67fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x6a67fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6a67fe` | **BRANCH** | `` | `(ram, 0x6a6803, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x6a6800` | **INT_ADD** | `(unique, 0x100007f0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 242 | `0x6a6800` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x6a6800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6a6803` | **MULTIEQUAL** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6a6803` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x6a6809` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 247 | `0x6a680a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6a6811` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 249 | `0x6a6811` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x6a6811` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 251 | `0x6a6811` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6a6817` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000018...` | Store value to memory address |
| | | | | | |
| 253 | `0x6a681a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 254 | `0x6a681a` | **CBRANCH** | `` | `(ram, 0x6a67f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6a681a` | **COPY** | `(unique, 0x1000073c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6a681c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f8, 4)` | Load value from memory address |
| 257 | `0x6a681c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6a681c` | **CAST** | `(unique, 0x100007f8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6a681f` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 260 | `0x6a681f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6a681f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6a6826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6a6826` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 264 | `0x6a6826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x6a682e` | **CBRANCH** | `` | `(ram, 0x6a6836, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x6a6830` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 267 | `0x6a6830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6a6830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6a6833` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 270 | `0x6a6833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x6a6836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6a6836` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6a6839` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x6a6839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x6a683c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x6a6840` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x6a6844` | **FLOAT_MULT** | `(unique, 0x10000353, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 278 | `0x6a6846` | **FLOAT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x10000353, 4), (unique, 0x1000033f, 4)` | Floating-point addition |
| | | | | | |
| 279 | `0x6a684a` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x6a684c` | **FLOAT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x100001bb, 4), (unique, 0x10000337, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x6a684e` | **FLOAT_SQRT** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001bf, 4)` | Floating-point square root |
| | | | | | |
| 282 | `0x6a6856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x6a6856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x6a6859` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6a6859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6a685c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6a685c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x6a6861` | **FLOAT_MULT** | `(unique, 0x100002d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x6a6865` | **FLOAT_MULT** | `(unique, 0x100002eb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 290 | `0x6a6867` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002d7, 4)` | Floating-point addition |
| | | | | | |
| 291 | `0x6a686b` | **FLOAT_MULT** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 292 | `0x6a686d` | **FLOAT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x10000307, 4), (unique, 0x100002cf, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x6a686f` | **FLOAT_SQRT** | `(unique, 0x100002bb, 4)` | `(unique, 0x100002c3, 4)` | Floating-point square root |
| | | | | | |
| 294 | `0x6a687d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c7, 4), (unique, 0x100002bb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 295 | `0x6a6880` | **CBRANCH** | `` | `(ram, 0x6a68a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x6a6884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x6a6884` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x6a6887` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x6a6887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x6a688a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x6a688a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x6a688f` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 303 | `0x6a6893` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x6a6895` | **FLOAT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000025f, 4), (unique, 0x1000024b, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x6a6899` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x6a689b` | **FLOAT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x1000027b, 4), (unique, 0x10000243, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x6a689d` | **FLOAT_SQRT** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000237, 4)` | Floating-point square root |
| | | | | | |
| 308 | `0x6a68a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6a68a5` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(unique, 0x100001c7, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6a68a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x6a68aa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000217, 4)` | Floating-point less-than |
| | | | | | |
| 312 | `0x6a68ad` | **CBRANCH** | `` | `(ram, 0x6a68b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x6a68af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 314 | `0x6a68af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x6a68b2` | **BRANCH** | `` | `(ram, 0x6a68b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x6a68b6` | **INT_ADD** | `(unique, 0x10000804, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 317 | `0x6a68b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x6a68b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 319 | `0x6a68b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6a68c1` | **CBRANCH** | `` | `(ram, 0x6a68e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x6a68c3` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x6a68c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4000000...` | Store value to memory address |
| 323 | `0x6a68c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6a68c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x6a68cb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 326 | `0x6a68cb` | **CBRANCH** | `` | `(ram, 0x6a68e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x6a68d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000808, 4)` | Load value from memory address |
| 328 | `0x6a68d2` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6a68d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6a68d2` | **CAST** | `(unique, 0x10000808, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6a68d5` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 332 | `0x6a68db` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 333 | `0x6a68dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 334 | `0x6a68dc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 335 | `0x6a68dc` | **INT_ADD** | `(unique, 0x1000080c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 336 | `0x6a68dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3e99999...` | Store value to memory address |
| 337 | `0x6a68dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6a68e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x6a68e3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 340 | `0x6a68e3` | **CBRANCH** | `` | `(ram, 0x6a68d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6a68e5` | **INT_ADD** | `(unique, 0x10000810, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 342 | `0x6a68e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x6a68e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x6a68eb` | **INT_ADD** | `(unique, 0x10000814, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 345 | `0x6a68eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x6a68eb` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 347 | `0x6a68eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 348 | `0x6a68eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x6a68f1` | **CBRANCH** | `` | `(ram, 0x6a6995, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x6a68fd` | **CBRANCH** | `` | `(ram, 0x6a6995, 1), (unique, 0x1000067a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x6a6903` | **INT_ADD** | `(unique, 0x10000818, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 352 | `0x6a6903` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x6a6903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x23b, 2)` | Integer equality comparison (==) |
| 354 | `0x6a6903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x6a6909` | **COPY** | `(unique, 0x1000038f, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x6a690f` | **CBRANCH** | `` | `(ram, 0x6a6919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x6a6913` | **COPY** | `(unique, 0x1000039f, 4)` | `(const, 0x3df5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x6a6919` | **INT_ADD** | `(unique, 0x1000081c, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 359 | `0x6a6919` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x6a6919` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(unique, 0x1000038f, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6a6919` | **FLOAT_SUB** | `(unique, 0x10000397, 4)` | `(unique, 0x10000393, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 362 | `0x6a6919` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x6a691f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x6a6921` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 365 | `0x6a6928` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 366 | `0x6a6928` | **CBRANCH** | `` | `(ram, 0x6a6995, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x6a692a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x6a6930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000820, 4)` | Load value from memory address |
| 369 | `0x6a6930` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6a6930` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6a6930` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6a6930` | **CAST** | `(unique, 0x10000820, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6a6933` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 374 | `0x6a6933` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 375 | `0x6a6933` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 376 | `0x6a6933` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x6a6937` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 378 | `0x6a693a` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 379 | `0x6a693a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x6a693a` | **FLOAT_SUB** | `(unique, 0x100003a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 381 | `0x6a693a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x6a693d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003a9, 4), (unique, 0x10000397, 4)` | Floating-point less-than |
| | | | | | |
| 383 | `0x6a6946` | **CBRANCH** | `` | `(ram, 0x6a698a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x6a6948` | **INT_ADD** | `(unique, 0x1000082c, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 385 | `0x6a6948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x6a6948` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x6a6953` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3ecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 388 | `0x6a6956` | **CBRANCH** | `` | `(ram, 0x6a6979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x6a6958` | **INT_ADD** | `(unique, 0x10000830, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 390 | `0x6a6958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x6a6958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x6a695b` | **FLOAT_SUB** | `(unique, 0x100003c5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000397, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x6a6969` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003c5, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 394 | `0x6a696c` | **CBRANCH** | `` | `(ram, 0x6a6976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x6a6970` | **COPY** | `(unique, 0x100003d5, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x6a6976` | **INT_ADD** | `(unique, 0x10000834, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x6a6976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 398 | `0x6a6976` | **MULTIEQUAL** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003c5, 4), (unique, 0x100003d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6a6976` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x6a6979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000838, 4)` | Load value from memory address |
| 401 | `0x6a6979` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 402 | `0x6a6979` | **CAST** | `(unique, 0x10000838, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x6a6980` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 404 | `0x6a6980` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 405 | `0x6a6980` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 406 | `0x6a6980` | **FLOAT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000397, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 407 | `0x6a6980` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6a6984` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 409 | `0x6a6987` | **INT_ADD** | `(unique, 0x10000840, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 410 | `0x6a6987` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 411 | `0x6a6987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6a698a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 413 | `0x6a698a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 414 | `0x6a698d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 415 | `0x6a698e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 416 | `0x6a6993` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 417 | `0x6a6993` | **CBRANCH** | `` | `(ram, 0x6a6930, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6a6995` | **INT_ADD** | `(unique, 0x10000844, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 419 | `0x6a6995` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x6a6995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 421 | `0x6a6995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6a699b` | **CBRANCH** | `` | `(ram, 0x6a6ad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x6a69a1` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x6a69a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x6a69a5` | **BRANCH** | `` | `(ram, 0x6a69b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 426 | `0x6a69b0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 427 | `0x6a69b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x6a69b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x6a69b8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x6a69c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000848, 4)` | Load value from memory address |
| 431 | `0x6a69c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x6a69c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6a69c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6a69c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 435 | `0x6a69c0` | **CAST** | `(unique, 0x10000848, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x6a69c3` | **INT2FLOAT** | `(unique, 0x100005f3, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 437 | `0x6a69c7` | **FLOAT_MULT** | `(unique, 0x100003fb, 4)` | `(unique, 0x100005f3, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x6a69d3` | **FLOAT_SUB** | `(unique, 0x10000403, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003fb, 4)` | Floating-point subtraction |
| | | | | | |
| 439 | `0x6a69d9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 440 | `0x6a69d9` | **INT_ADD** | `(unique, 0x1000084c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 441 | `0x6a69d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 442 | `0x6a69d9` | **FLOAT_MULT** | `(unique, 0x100004d7, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 443 | `0x6a69d9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x6a69df` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 445 | `0x6a69df` | **INT_ADD** | `(unique, 0x10000850, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 446 | `0x6a69df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 447 | `0x6a69df` | **FLOAT_MULT** | `(unique, 0x1000049f, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 448 | `0x6a69df` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6a69e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 450 | `0x6a69e5` | **INT_ADD** | `(unique, 0x10000854, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 451 | `0x6a69e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 452 | `0x6a69e5` | **FLOAT_MULT** | `(unique, 0x10000493, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 453 | `0x6a69e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x6a69ef` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 455 | `0x6a69ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 456 | `0x6a69ef` | **FLOAT_MULT** | `(unique, 0x1000050f, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 457 | `0x6a69ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x6a69f4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 459 | `0x6a69f4` | **INT_ADD** | `(unique, 0x1000085c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 460 | `0x6a69f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x6a69f4` | **FLOAT_MULT** | `(unique, 0x100005cf, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 462 | `0x6a69f4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000085c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x6a69fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 464 | `0x6a69fe` | **INT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 465 | `0x6a69fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 466 | `0x6a69fe` | **FLOAT_MULT** | `(unique, 0x100005c3, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 467 | `0x6a69fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x6a6a02` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 469 | `0x6a6a02` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 470 | `0x6a6a02` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x6a6a0d` | **FLOAT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x1000050f, 4), (unique, 0x100004d7, 4)` | Floating-point addition |
| | | | | | |
| 472 | `0x6a6a1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100004...` | Store value to memory address |
| | | | | | |
| 473 | `0x6a6a1d` | **FLOAT_ADD** | `(unique, 0x100004c7, 4)` | `(unique, 0x100005cf, 4), (unique, 0x1000049f, 4)` | Floating-point addition |
| | | | | | |
| 474 | `0x6a6a29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 475 | `0x6a6a29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x6a6a32` | **FLOAT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005c3, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 477 | `0x6a6a40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 478 | `0x6a6a40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x6a6a43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000868, 4)` | Load value from memory address |
| 480 | `0x6a6a43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 481 | `0x6a6a43` | **CAST** | `(unique, 0x10000868, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x6a6a46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 483 | `0x6a6a46` | **INT_ADD** | `(unique, 0x1000086c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 484 | `0x6a6a46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 485 | `0x6a6a46` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 486 | `0x6a6a46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000086c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x6a6a50` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 488 | `0x6a6a50` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 489 | `0x6a6a50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 490 | `0x6a6a50` | **FLOAT_MULT** | `(unique, 0x1000047b, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 491 | `0x6a6a50` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6a6a58` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 493 | `0x6a6a58` | **INT_ADD** | `(unique, 0x10000874, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 494 | `0x6a6a58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 495 | `0x6a6a58` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x100003fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 496 | `0x6a6a58` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x6a6a62` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 498 | `0x6a6a62` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 499 | `0x6a6a62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 500 | `0x6a6a62` | **FLOAT_MULT** | `(unique, 0x100005b7, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 501 | `0x6a6a62` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x6a6a6c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 503 | `0x6a6a6c` | **INT_ADD** | `(unique, 0x1000087c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 504 | `0x6a6a6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 505 | `0x6a6a6c` | **FLOAT_MULT** | `(unique, 0x100005ab, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 506 | `0x6a6a6c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000087c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x6a6a74` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 508 | `0x6a6a74` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 509 | `0x6a6a74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 510 | `0x6a6a74` | **FLOAT_MULT** | `(unique, 0x10000587, 4)` | `(unique, 0x10000403, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 511 | `0x6a6a74` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x6a6a78` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 513 | `0x6a6a78` | **INT_ADD** | `(unique, 0x10000884, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| 514 | `0x6a6a78` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000884, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x6a6a83` | **FLOAT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x100005b7, 4), (unique, 0x10000487, 4)` | Floating-point addition |
| | | | | | |
| 516 | `0x6a6a93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100006...` | Store value to memory address |
| | | | | | |
| 517 | `0x6a6a95` | **FLOAT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x100005ab, 4), (unique, 0x1000047b, 4)` | Floating-point addition |
| | | | | | |
| 518 | `0x6a6aa1` | **FLOAT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x10000587, 4), (unique, 0x1000046f, 4)` | Floating-point addition |
| | | | | | |
| 519 | `0x6a6aa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 520 | `0x6a6aa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x6a6ab0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 522 | `0x6a6ab0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 523 | `0x6a6ab7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 524 | `0x6a6aba` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 525 | `0x6a6abb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 526 | `0x6a6abb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 527 | `0x6a6ac0` | **CBRANCH** | `` | `(ram, 0x6a69c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x6a6ac6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| | | | | | |
| 529 | `0x6a6ace` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x80, 4)` | Signed integer less-than (<) |
| 530 | `0x6a6ace` | **CBRANCH** | `` | `(ram, 0x6a69b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x6a6adb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |