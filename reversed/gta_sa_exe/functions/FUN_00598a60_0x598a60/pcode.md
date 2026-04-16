# P-code Listing: `FUN_00598a60`

> **Function:** `FUN_00598a60` | **Entry:** `0x598a60` | **Total ops:** 504

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598a6d` | **FLOAT_MULT** | `(unique, 0x1000001b, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x598a74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x598a7d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x598a7d` | **CBRANCH** | `` | `(ram, 0x598a8f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x598a82` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x598a82` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x598a85` | **COPY** | `(unique, 0x1000030c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x598a87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x598a87` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 9 | `0x598a87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x598a87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x598a87` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000030c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x598a89` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x598a8c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 14 | `0x598a8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x598a8d` | **CBRANCH** | `` | `(ram, 0x598a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x598a8f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x598a92` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x598a92` | **CBRANCH** | `` | `(ram, 0x598d76, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x598a9a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 20 | `0x598a9a` | **CBRANCH** | `` | `(ram, 0x598b6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x598aa3` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x598aa3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x598aa6` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x598ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x598ab0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x598ab0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x598ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x598ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x598ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x598ab3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4cbebc2...` | Store value to memory address |
| 31 | `0x598ab3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x598ab3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x598aba` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x598ac2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 35 | `0x598ac2` | **CBRANCH** | `` | `(ram, 0x598b59, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x598ac2` | **COPY** | `(unique, 0x10000410, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x598ac8` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100001c7, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x598ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x598ad0` | **MULTIEQUAL** | `(unique, 0x100001c7, 4)` | `(unique, 0x1000040c, 4), (unique, 0x10000410, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x598ad0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x598ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x598ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x598ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x598ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x598ad3` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 46 | `0x598ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x598ad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x598ad6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x598ad8` | **CBRANCH** | `` | `(ram, 0x598aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x598adc` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 51 | `0x598adc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x598adc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x598adc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x598ae1` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x598ae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x598ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x598ae8` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 58 | `0x598ae8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x598ae8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x598ae8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x598aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 62 | `0x598aed` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x598aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x598aed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x598aef` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x598aef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x598aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x598af4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x598af9` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 70 | `0x598af9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x598af9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x598af9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x598b06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x598b08` | **CBRANCH** | `` | `(ram, 0x598b0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x598b0a` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 76 | `0x598b0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x598b0d` | **BRANCH** | `` | `(ram, 0x598b14, 1)` | Unconditional jump to target address |
| | | | | | |
| 78 | `0x598b0f` | **PTRSUB** | `(unique, 0x10000430, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x598b0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x598b14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 81 | `0x598b14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x598b16` | **FLOAT_SUB** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x598b1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x598b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x598b1d` | **FLOAT_SUB** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x598b23` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000097, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x598b27` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x598b29` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 89 | `0x598b2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x598b2f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000073, 4), (unique, 0x10000438, 4)` | Floating-point less-than |
| 91 | `0x598b2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x598b2f` | **CAST** | `(unique, 0x10000438, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x598b37` | **CBRANCH** | `` | `(ram, 0x598b3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x598b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 95 | `0x598b39` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x598b39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x598b39` | **CAST** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x598b3c` | **BRANCH** | `` | `(ram, 0x598b40, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x598b40` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x598b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x598b46` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x598b50` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 103 | `0x598b50` | **CBRANCH** | `` | `(ram, 0x598ad0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 104 | `0x598b50` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x598b59` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x598b59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x598b59` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x598b5d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x598b60` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xffffffff, 4)` | Integer addition |
| 110 | `0x598b60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x598b65` | **CBRANCH** | `` | `(ram, 0x598ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x598b6b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 113 | `0x598b6b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x598b70` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 115 | `0x598b70` | **CBRANCH** | `` | `(ram, 0x598d42, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x598b7e` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 117 | `0x598b7e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x598b81` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x598b8d` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x598b91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x598b91` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x598b91` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x598b91` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x598b91` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000418, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x598b9c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0xffffffffffffff84, 4)` | Signed integer less-than (<) |
| 126 | `0x598b9c` | **CBRANCH** | `` | `(ram, 0x598cbe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x598b9c` | **COPY** | `(unique, 0x10000308, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x598ba2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 129 | `0x598ba9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffee, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x598bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x598baf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x598baf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x598baf` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x598baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000308, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x598baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x598baf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x598bb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 138 | `0x598bb2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x598bb9` | **CBRANCH** | `` | `(ram, 0x598be7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x598bbb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x598bc2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x598bc2` | **COPY** | `(unique, 0x10000380, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 143 | `0x598bc2` | **COPY** | `(unique, 0x100003f8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x598bc6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x598bc6` | **CBRANCH** | `` | `(ram, 0x598bc8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x598bc6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 147 | `0x598bc6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 148 | `0x598bc6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 149 | `0x598bc6` | **BRANCH** | `` | `(ram, 0x598bc6, 1)` | Unconditional jump to target address |
| 150 | `0x598bc6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x598bc6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000380, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x598bc6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f8, 4), (unique, 0x100003fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x598bc6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x598bc6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x598bc6` | **COPY** | `(unique, 0x10000384, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 156 | `0x598bc6` | **COPY** | `(unique, 0x100003fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x598bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x598bcb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x598bd2` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 160 | `0x598bd2` | **COPY** | `(unique, 0x100003e0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x598bd4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x598bd4` | **CBRANCH** | `` | `(ram, 0x598bd6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x598bd4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 164 | `0x598bd4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 165 | `0x598bd4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 166 | `0x598bd4` | **BRANCH** | `` | `(ram, 0x598bd4, 1)` | Unconditional jump to target address |
| 167 | `0x598bd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x598bd4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000368, 4), (unique, 0x1000036c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x598bd4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x598bd4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x598bd4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x598bd4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x598bd4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x598bd4` | **COPY** | `(unique, 0x1000036c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 175 | `0x598bd4` | **COPY** | `(unique, 0x100003e4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x598bd6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x598bdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x598bdf` | **COPY** | `(unique, 0x10000340, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 179 | `0x598bdf` | **COPY** | `(unique, 0x100003b8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x598be1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x598be1` | **CBRANCH** | `` | `(ram, 0x598be3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x598be1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 183 | `0x598be1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 184 | `0x598be1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 185 | `0x598be1` | **BRANCH** | `` | `(ram, 0x598be1, 1)` | Unconditional jump to target address |
| 186 | `0x598be1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x598be1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000344, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x598be1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100003bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x598be1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x598be1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x598be1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x598be1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x598be1` | **COPY** | `(unique, 0x10000344, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 194 | `0x598be1` | **COPY** | `(unique, 0x100003bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x598be7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x598be7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x598be7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x598bea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 199 | `0x598bea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 200 | `0x598bf1` | **CBRANCH** | `` | `(ram, 0x598c1c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x598bf3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x598bfa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x598bfa` | **COPY** | `(unique, 0x10000378, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 204 | `0x598bfa` | **COPY** | `(unique, 0x100003f0, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x598bfe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x598bfe` | **CBRANCH** | `` | `(ram, 0x598c00, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x598bfe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x598bfe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 209 | `0x598bfe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 210 | `0x598bfe` | **BRANCH** | `` | `(ram, 0x598bfe, 1)` | Unconditional jump to target address |
| 211 | `0x598bfe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x598bfe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000378, 4), (unique, 0x1000037c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x598bfe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x598bfe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x598bfe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x598bfe` | **COPY** | `(unique, 0x1000037c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 217 | `0x598bfe` | **COPY** | `(unique, 0x100003f4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x598c00` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x598c07` | **COPY** | `(unique, 0x10000358, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 220 | `0x598c07` | **COPY** | `(unique, 0x100003d0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x598c09` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x598c09` | **CBRANCH** | `` | `(ram, 0x598c0b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x598c09` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 224 | `0x598c09` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 225 | `0x598c09` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 226 | `0x598c09` | **BRANCH** | `` | `(ram, 0x598c09, 1)` | Unconditional jump to target address |
| 227 | `0x598c09` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x598c09` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000358, 4), (unique, 0x1000035c, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x598c09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003d0, 4), (unique, 0x100003d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x598c09` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x598c09` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x598c09` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x598c09` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 234 | `0x598c09` | **COPY** | `(unique, 0x1000035c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 235 | `0x598c09` | **COPY** | `(unique, 0x100003d4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x598c0b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x598c10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x598c14` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 239 | `0x598c14` | **COPY** | `(unique, 0x100003a8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x598c16` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x598c16` | **CBRANCH** | `` | `(ram, 0x598c18, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x598c16` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x598c16` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 244 | `0x598c16` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 245 | `0x598c16` | **BRANCH** | `` | `(ram, 0x598c16, 1)` | Unconditional jump to target address |
| 246 | `0x598c16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x598c16` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000334, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x598c16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a8, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x598c16` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x598c16` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x598c16` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0x598c16` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x598c16` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 254 | `0x598c16` | **COPY** | `(unique, 0x100003ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x598c1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x598c1c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x598c1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x598c22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 259 | `0x598c22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 260 | `0x598c29` | **CBRANCH** | `` | `(ram, 0x598c57, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x598c2b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x598c32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x598c32` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 264 | `0x598c32` | **COPY** | `(unique, 0x100003d8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x598c36` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x598c36` | **CBRANCH** | `` | `(ram, 0x598c38, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x598c36` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 268 | `0x598c36` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 269 | `0x598c36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 270 | `0x598c36` | **BRANCH** | `` | `(ram, 0x598c36, 1)` | Unconditional jump to target address |
| 271 | `0x598c36` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x598c36` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000360, 4), (unique, 0x10000364, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x598c36` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003d8, 4), (unique, 0x100003dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x598c36` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x598c36` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x598c36` | **COPY** | `(unique, 0x10000364, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 277 | `0x598c36` | **COPY** | `(unique, 0x100003dc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x598c38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x598c3b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x598c42` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 281 | `0x598c42` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x598c44` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x598c44` | **CBRANCH** | `` | `(ram, 0x598c46, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x598c44` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 285 | `0x598c44` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 286 | `0x598c44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 287 | `0x598c44` | **BRANCH** | `` | `(ram, 0x598c44, 1)` | Unconditional jump to target address |
| 288 | `0x598c44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x598c44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000338, 4), (unique, 0x1000033c, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x598c44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003b0, 4), (unique, 0x100003b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x598c44` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x598c44` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x598c44` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x598c44` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x598c44` | **COPY** | `(unique, 0x1000033c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 296 | `0x598c44` | **COPY** | `(unique, 0x100003b4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x598c46` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x598c4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x598c4f` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 300 | `0x598c4f` | **COPY** | `(unique, 0x10000390, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x598c51` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 302 | `0x598c51` | **CBRANCH** | `` | `(ram, 0x598c53, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 303 | `0x598c51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 304 | `0x598c51` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 305 | `0x598c51` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 306 | `0x598c51` | **BRANCH** | `` | `(ram, 0x598c51, 1)` | Unconditional jump to target address |
| 307 | `0x598c51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x598c51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000318, 4), (unique, 0x1000031c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x598c51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000390, 4), (unique, 0x10000394, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x598c51` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x598c51` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x598c51` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x598c51` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 314 | `0x598c51` | **COPY** | `(unique, 0x1000031c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 315 | `0x598c51` | **COPY** | `(unique, 0x10000394, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x598c57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 317 | `0x598c57` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x598c57` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x598c5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 320 | `0x598c5d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 321 | `0x598c64` | **CBRANCH** | `` | `(ram, 0x598c95, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x598c66` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x598c6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x598c6d` | **COPY** | `(unique, 0x10000350, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 325 | `0x598c6d` | **COPY** | `(unique, 0x100003c8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x598c71` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x598c71` | **CBRANCH** | `` | `(ram, 0x598c73, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 328 | `0x598c71` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 329 | `0x598c71` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 330 | `0x598c71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 331 | `0x598c71` | **BRANCH** | `` | `(ram, 0x598c71, 1)` | Unconditional jump to target address |
| 332 | `0x598c71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x598c71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000354, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x598c71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x598c71` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x598c71` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x598c71` | **COPY** | `(unique, 0x10000354, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 338 | `0x598c71` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x598c73` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x598c79` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x598c80` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 342 | `0x598c80` | **COPY** | `(unique, 0x100003a0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x598c82` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x598c82` | **CBRANCH** | `` | `(ram, 0x598c84, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 345 | `0x598c82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 346 | `0x598c82` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 347 | `0x598c82` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 348 | `0x598c82` | **BRANCH** | `` | `(ram, 0x598c82, 1)` | Unconditional jump to target address |
| 349 | `0x598c82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x598c82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000328, 4), (unique, 0x1000032c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x598c82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x598c82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x598c82` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x598c82` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x598c82` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 356 | `0x598c82` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 357 | `0x598c82` | **COPY** | `(unique, 0x100003a4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x598c84` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x598c89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x598c8d` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 361 | `0x598c8d` | **COPY** | `(unique, 0x10000388, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x598c8f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 363 | `0x598c8f` | **CBRANCH** | `` | `(ram, 0x598c91, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 364 | `0x598c8f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 365 | `0x598c8f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 366 | `0x598c8f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 367 | `0x598c8f` | **BRANCH** | `` | `(ram, 0x598c8f, 1)` | Unconditional jump to target address |
| 368 | `0x598c8f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x598c8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000314, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x598c8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000038c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x598c8f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x598c8f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x598c8f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x598c8f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 375 | `0x598c8f` | **COPY** | `(unique, 0x10000314, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 376 | `0x598c8f` | **COPY** | `(unique, 0x1000038c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x598c95` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 378 | `0x598ca0` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 379 | `0x598ca3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 380 | `0x598ca6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x598cb6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 382 | `0x598cb6` | **CBRANCH** | `` | `(ram, 0x598baf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x598cbe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000308, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x598cbe` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x598cc0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 386 | `0x598cc0` | **CBRANCH** | `` | `(ram, 0x598d1a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x598cc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffee, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x598ccf` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer multiplication |
| | | | | | |
| 389 | `0x598cd4` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| 390 | `0x598cd4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x598cd6` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 392 | `0x598cd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x598cd8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x598cd8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x598cd8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x598cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x598cdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 398 | `0x598cdb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 399 | `0x598ce2` | **CBRANCH** | `` | `(ram, 0x598d11, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x598ce8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x598ced` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x598ced` | **COPY** | `(unique, 0x10000370, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 403 | `0x598ced` | **COPY** | `(unique, 0x100003e8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x598cf1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 405 | `0x598cf1` | **CBRANCH** | `` | `(ram, 0x598cf3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 406 | `0x598cf1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 407 | `0x598cf1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 408 | `0x598cf1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 409 | `0x598cf1` | **BRANCH** | `` | `(ram, 0x598cf1, 1)` | Unconditional jump to target address |
| 410 | `0x598cf1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x598cf1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000374, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x598cf1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003e8, 4), (unique, 0x100003ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x598cf1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x598cf1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 415 | `0x598cf1` | **COPY** | `(unique, 0x10000374, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 416 | `0x598cf1` | **COPY** | `(unique, 0x100003ec, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x598cf7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x598cfc` | **COPY** | `(unique, 0x10000348, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 419 | `0x598cfc` | **COPY** | `(unique, 0x100003c0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x598cfe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x598cfe` | **CBRANCH** | `` | `(ram, 0x598d00, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 422 | `0x598cfe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 423 | `0x598cfe` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 424 | `0x598cfe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 425 | `0x598cfe` | **BRANCH** | `` | `(ram, 0x598cfe, 1)` | Unconditional jump to target address |
| 426 | `0x598cfe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x598cfe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000348, 4), (unique, 0x1000034c, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x598cfe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x598cfe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x598cfe` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x598cfe` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x598cfe` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x598cfe` | **COPY** | `(unique, 0x1000034c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 434 | `0x598cfe` | **COPY** | `(unique, 0x100003c4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x598d00` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x598d05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x598d09` | **COPY** | `(unique, 0x10000320, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 438 | `0x598d09` | **COPY** | `(unique, 0x10000398, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x598d0b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x598d0b` | **CBRANCH** | `` | `(ram, 0x598d0d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 441 | `0x598d0b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 442 | `0x598d0b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 443 | `0x598d0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 444 | `0x598d0b` | **BRANCH** | `` | `(ram, 0x598d0b, 1)` | Unconditional jump to target address |
| 445 | `0x598d0b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x598d0b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000324, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x598d0b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000398, 4), (unique, 0x1000039c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x598d0b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x598d0b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x598d0b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 451 | `0x598d0b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x598d0b` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 453 | `0x598d0b` | **COPY** | `(unique, 0x1000039c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x598d11` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x598d11` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x598d14` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 457 | `0x598d14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 458 | `0x598d15` | **CBRANCH** | `` | `(ram, 0x598cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x598d1a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x598d22` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 461 | `0x598d2b` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 462 | `0x598d2c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x598d2f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4)` | Integer addition |
| 464 | `0x598d2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 465 | `0x598d3c` | **CBRANCH** | `` | `(ram, 0x598b91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x598d42` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 467 | `0x598d42` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 468 | `0x598d46` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 469 | `0x598d46` | **CBRANCH** | `` | `(ram, 0x598d76, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x598d4e` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 471 | `0x598d4e` | **COPY** | `(unique, 0x10000404, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 472 | `0x598d4e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x598d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 474 | `0x598d51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x598d51` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x598d51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000408, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x598d51` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x598d53` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 479 | `0x598d58` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xc, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| 480 | `0x598d58` | **CBRANCH** | `` | `(ram, 0x598d6c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x598d5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x598d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x598d5d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000044c, 4), (unique, 0x1000001b, 4)` | Floating-point less-than |
| 484 | `0x598d5d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000450, 4), (unique, 0x1000001b, 4)` | Floating-point equality comparison |
| 485 | `0x598d5d` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 486 | `0x598d5d` | **CAST** | `(unique, 0x10000450, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x598d63` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x598d66` | **CBRANCH** | `` | `(ram, 0x598d6c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x598d6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000454, 4), (const, 0x1, 1)` | Store value to memory address |
| 490 | `0x598d6c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x598d6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x598d6c` | **COPY** | `(unique, 0x10000400, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 493 | `0x598d6c` | **CAST** | `(unique, 0x10000454, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x598d70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000400, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x598d70` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x598d70` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x598d73` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 498 | `0x598d73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 499 | `0x598d74` | **CBRANCH** | `` | `(ram, 0x598d51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 500 | `0x598d74` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x598d76` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x598d7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 503 | `0x598d7c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |