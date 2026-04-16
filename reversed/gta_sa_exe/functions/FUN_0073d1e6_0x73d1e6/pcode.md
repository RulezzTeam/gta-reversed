_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073d1e6`

> **Function:** `FUN_0073d1e6` | **Entry:** `0x73d1e6` | **Total ops:** 1687

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00564a20` | `0x564a20` | — | [method.md](../FUN_00564a20_0x564a20/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| short | short | — |
| float10 | float10 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d1e6` | **COPY** | `(unique, 0x1000059b, 4)` | `(stack, 0xac, 4)` | Direct copy/assignment of a value |
| 1 | `0x73d1e6` | **COPY** | `(unique, 0x1000059f, 4)` | `(stack, 0xb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x73d1ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xb0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x73d1f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xac, 4)` | Load value from memory address |
| 4 | `0x73d1f9` | **FLOAT_SUB** | `(unique, 0x1000009e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x73d207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x73d207` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x73d20a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xac, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x73d20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x73d20c` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x73d20c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x73d20f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x73d20f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xac, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x73d21f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x73d21f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xb0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x73d226` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x73d226` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x73d226` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xac, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x73d22b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xb0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x73d23b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x73d23b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x73d24f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x73d256` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000014e, 4), (unique, 0x1000014e, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x73d260` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x73d262` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x73d269` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000f2, 4), (unique, 0x1000012a, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x73d277` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x1000009e, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x73d27b` | **COPY** | `(stack, 0x5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x73d286` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x73d291` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x1000011a, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x73d293` | **FLOAT_SQRT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000102, 4)` | Floating-point square root |
| | | | | | |
| 31 | `0x73d29d` | **CALL** | `` | `(ram, 0x564a20, 8), (stack, 0xac, 4), (unique, 0x1000010a...` | Direct function call |
| 32 | `0x73d29d` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x73d29d` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000014e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x73d29d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73d29d` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x1000009e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x73d29d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100000ca, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x73d29d` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000060b, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73d29d` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000060f, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73d29d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73d29d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73d29d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73d29d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73d29d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73d29d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73d29d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73d29d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73d29d` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73d29d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73d29d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73d29d` | **INDIRECT** | `(stack, 0x54, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73d29d` | **INDIRECT** | `(stack, 0x58, 4)` | `(unique, 0x17200, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73d29d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73d29d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x73d29d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x73d29d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x73d29d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73d29d` | **COPY** | `(unique, 0x10000597, 4)` | `(stack, 0xa4, 4)` | Direct copy/assignment of a value |
| 58 | `0x73d29d` | **COPY** | `(unique, 0x1000060b, 4)` | `(unique, 0x1000014e, 4)` | Direct copy/assignment of a value |
| 59 | `0x73d29d` | **COPY** | `(unique, 0x1000060f, 4)` | `(unique, 0x1000009e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x73d2a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x73d2a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x73d2a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x73d2a5` | **FLOAT_SUB** | `(unique, 0x1000017a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x73d2a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000059b, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x73d2af` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x73d2b7` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x73d2bf` | **FLOAT_MULT** | `(unique, 0x100001da, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x73d2c3` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001ce, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x73d2c9` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x73d2cd` | **FLOAT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001c6, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x73d2cf` | **FLOAT_SQRT** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ba, 4)` | Floating-point square root |
| | | | | | |
| 72 | `0x73d2d5` | **FLOAT_DIV** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000017a, 4), (unique, 0x100001b2, 4)` | Floating-point division |
| | | | | | |
| 73 | `0x73d2de` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x73d2e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xc, 2)` | Signed integer less-than (<) |
| 75 | `0x73d2e6` | **CBRANCH** | `` | `(ram, 0x73d714, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x73d2f5` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x73d2f5` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 78 | `0x73d2f5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x73d2f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000059b, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (unique, 0x1000019e, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x73d2f5` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x73d2f8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 106 | `0x73d2f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000613, 4)` | Load value from memory address |
| 107 | `0x73d2f8` | **PTRSUB** | `(unique, 0x1000053e, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x73d2f8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000053e, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x73d2f8` | **CAST** | `(unique, 0x10000613, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x73d2fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000597, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x73d2fe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 112 | `0x73d2fe` | **PTRSUB** | `(unique, 0x1000054e, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x73d2fe` | **PTRADD** | `(unique, 0x10000617, 4)` | `(unique, 0x1000054e, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 114 | `0x73d2fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x73d306` | **CBRANCH** | `` | `(ram, 0x73d648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x73d306` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 117 | `0x73d306` | **COPY** | `(unique, 0x100005c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 118 | `0x73d306` | **COPY** | `(unique, 0x100005eb, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x73d30c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xa8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x73d313` | **CBRANCH** | `` | `(ram, 0x73d648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 121 | `0x73d313` | **COPY** | `(unique, 0x100005a7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 122 | `0x73d313` | **COPY** | `(unique, 0x100005cb, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 123 | `0x73d313` | **COPY** | `(unique, 0x100005ef, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x73d319` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 125 | `0x73d319` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x73d319` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x73d31e` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 128 | `0x73d321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x73d324` | **CBRANCH** | `` | `(ram, 0x73d648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x73d324` | **COPY** | `(unique, 0x100005ab, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 131 | `0x73d324` | **COPY** | `(unique, 0x100005cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 132 | `0x73d324` | **COPY** | `(unique, 0x100005f3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x73d32a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x73d32d` | **CBRANCH** | `` | `(ram, 0x73d648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 135 | `0x73d32d` | **COPY** | `(unique, 0x100005af, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 136 | `0x73d32d` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 137 | `0x73d32d` | **COPY** | `(unique, 0x100005f7, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x73d333` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 139 | `0x73d335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x73d337` | **CBRANCH** | `` | `(ram, 0x73d346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x73d339` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 142 | `0x73d339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x73d339` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 144 | `0x73d339` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 145 | `0x73d339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x73d340` | **CBRANCH** | `` | `(ram, 0x73d648, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 147 | `0x73d340` | **COPY** | `(unique, 0x100005b3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 148 | `0x73d340` | **COPY** | `(unique, 0x100005d7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 149 | `0x73d340` | **COPY** | `(unique, 0x100005fb, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x73d346` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x73d346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x73d346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x73d349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x73d34b` | **CBRANCH** | `` | `(ram, 0x73d360, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x73d34f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 156 | `0x73d34f` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73d34f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x73d34f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x73d34f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x73d34f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x73d34f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x73d34f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x73d34f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x73d34f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x73d34f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x73d34f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x73d34f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x73d34f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73d34f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x73d34f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73d34f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x73d34f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73d34f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73d34f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73d34f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x73d34f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x73d34f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x73d34f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x73d34f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x73d34f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x73d354` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x73d354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x73d354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x73d35b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 185 | `0x73d35b` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x73d35b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x73d35b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x73d35b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x73d35b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x73d35b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x73d35b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x73d35b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x73d35b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x73d35b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x73d35b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x73d35b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x73d35b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x73d35b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x73d35b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x73d35b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x73d35b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x73d35b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x73d35b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73d35b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73d35b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73d35b` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73d35b` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73d35b` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73d35b` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x73d360` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 211 | `0x73d360` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x73d360` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x73d360` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x73d360` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x73d360` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x73d360` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x73d362` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 236 | `0x73d362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x73d362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x73d365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 239 | `0x73d367` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 240 | `0x73d367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x73d367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x73d36e` | **CBRANCH** | `` | `(ram, 0x73d383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x73d372` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 244 | `0x73d372` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x73d372` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x73d372` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x73d372` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x73d372` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x73d372` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x73d372` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x73d372` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x73d372` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x73d372` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x73d372` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x73d372` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x73d372` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x73d372` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73d372` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73d372` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73d372` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73d372` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73d372` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73d372` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73d372` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73d372` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73d372` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73d372` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73d372` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x73d377` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 270 | `0x73d377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x73d377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x73d37e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 273 | `0x73d37e` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73d37e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73d37e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x73d37e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x73d37e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x73d37e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x73d37e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73d37e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73d37e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73d37e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73d37e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73d37e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73d37e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73d37e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73d37e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73d37e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73d37e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73d37e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73d37e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73d37e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73d37e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73d37e` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73d37e` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73d37e` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73d37e` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x73d383` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 299 | `0x73d383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x73d383` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x73d383` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x73d383` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x73d383` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x73d383` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x73d383` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x73d383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x73d386` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x73d388` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x73d388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x73d388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x73d38f` | **CBRANCH** | `` | `(ram, 0x73d3a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x73d393` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 331 | `0x73d393` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x73d393` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x73d393` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73d393` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73d393` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73d393` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x73d393` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73d393` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73d393` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73d393` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73d393` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73d393` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73d393` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73d393` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x73d393` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x73d393` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73d393` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73d393` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x73d393` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73d393` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73d393` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73d393` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73d393` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73d393` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73d393` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x73d398` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 357 | `0x73d398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x73d398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x73d39f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 360 | `0x73d39f` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x73d39f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x73d39f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x73d39f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x73d39f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x73d39f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x73d39f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x73d39f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x73d39f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x73d39f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x73d39f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x73d39f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x73d39f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x73d39f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x73d39f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x73d39f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x73d39f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x73d39f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x73d39f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x73d39f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x73d39f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x73d39f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x73d39f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x73d39f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73d39f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x73d3a4` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x73d3a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x73d3a4` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x73d3a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x73d3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 414 | `0x73d3ad` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x73d3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x73d3ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x73d3b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x73d3b2` | **CBRANCH** | `` | `(ram, 0x73d3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x73d3b6` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 420 | `0x73d3b6` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x73d3b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x73d3b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x73d3b6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x73d3b6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x73d3b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x73d3b6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x73d3b6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x73d3b6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x73d3b6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x73d3b6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x73d3b6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x73d3b6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x73d3b6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x73d3b6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73d3b6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73d3b6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73d3b6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73d3b6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73d3b6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73d3b6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73d3b6` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73d3b6` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73d3b6` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73d3b6` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x73d3bb` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 446 | `0x73d3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x73d3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x73d3c2` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 449 | `0x73d3c2` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73d3c2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73d3c2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x73d3c2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x73d3c2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x73d3c2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x73d3c2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73d3c2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x73d3c2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x73d3c2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x73d3c2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x73d3c2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x73d3c2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x73d3c2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x73d3c2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x73d3c2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x73d3c2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x73d3c2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x73d3c2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x73d3c2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x73d3c2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x73d3c2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x73d3c2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x73d3c2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x73d3c2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 474 | `0x73d3c7` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 475 | `0x73d3c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 476 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x73d3c7` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x73d3c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x73d3ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x73d3cc` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 504 | `0x73d3cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x73d3cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x73d3d3` | **CBRANCH** | `` | `(ram, 0x73d3e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x73d3d7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 508 | `0x73d3d7` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x73d3d7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x73d3d7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x73d3d7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x73d3d7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x73d3d7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x73d3d7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x73d3d7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x73d3d7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x73d3d7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x73d3d7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73d3d7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73d3d7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73d3d7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73d3d7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73d3d7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73d3d7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73d3d7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73d3d7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73d3d7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73d3d7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73d3d7` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73d3d7` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x73d3d7` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x73d3d7` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x73d3dc` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 534 | `0x73d3dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x73d3dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x73d3e3` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 537 | `0x73d3e3` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73d3e3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73d3e3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73d3e3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73d3e3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x73d3e3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x73d3e3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x73d3e3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x73d3e3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x73d3e3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x73d3e3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73d3e3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73d3e3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x73d3e3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x73d3e3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x73d3e3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x73d3e3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x73d3e3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x73d3e3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73d3e3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x73d3e3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x73d3e3` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73d3e3` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73d3e3` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x73d3e3` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x73d3e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 563 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x73d3e8` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x73d3ea` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 588 | `0x73d3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x73d3ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x73d3ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 591 | `0x73d3ef` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 592 | `0x73d3ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 593 | `0x73d3ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x73d3f6` | **CBRANCH** | `` | `(ram, 0x73d40b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x73d3fa` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 596 | `0x73d3fa` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x73d3fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73d3fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73d3fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73d3fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73d3fa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73d3fa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x73d3fa` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73d3fa` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x73d3fa` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73d3fa` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x73d3fa` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73d3fa` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x73d3fa` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73d3fa` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x73d3fa` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73d3fa` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x73d3fa` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x73d3fa` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x73d3fa` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x73d3fa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x73d3fa` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x73d3fa` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x73d3fa` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73d3fa` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x73d3ff` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 622 | `0x73d3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x73d3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x73d406` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 625 | `0x73d406` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73d406` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x73d406` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x73d406` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x73d406` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x73d406` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x73d406` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x73d406` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x73d406` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x73d406` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x73d406` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x73d406` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x73d406` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x73d406` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x73d406` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x73d406` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x73d406` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x73d406` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x73d406` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x73d406` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x73d406` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x73d406` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x73d406` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x73d406` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x73d406` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x73d40b` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 651 | `0x73d40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x73d40b` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x73d40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x73d40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x73d410` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 680 | `0x73d410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x73d410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x73d413` | **CBRANCH** | `` | `(ram, 0x73d428, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x73d417` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 684 | `0x73d417` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x73d417` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73d417` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x73d417` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73d417` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x73d417` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x73d417` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x73d417` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x73d417` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x73d417` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x73d417` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x73d417` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x73d417` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x73d417` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x73d417` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x73d417` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x73d417` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x73d417` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x73d417` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x73d417` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x73d417` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x73d417` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x73d417` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x73d417` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x73d417` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x73d41c` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 710 | `0x73d41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x73d41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x73d423` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 713 | `0x73d423` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73d423` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73d423` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73d423` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73d423` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73d423` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x73d423` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x73d423` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x73d423` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x73d423` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x73d423` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x73d423` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x73d423` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x73d423` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x73d423` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x73d423` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x73d423` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x73d423` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x73d423` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x73d423` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x73d423` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x73d423` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x73d423` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x73d423` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x73d423` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x73d428` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x73d428` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x73d428` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x73d428` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x73d428` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x73d428` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x73d42c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 764 | `0x73d42e` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 765 | `0x73d42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x73d42e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x73d431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 768 | `0x73d433` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x10000597, 4), (const, 0x14, 4)` | Integer addition |
| 769 | `0x73d433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x73d433` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x73d436` | **CBRANCH** | `` | `(ram, 0x73d44b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x73d43a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 773 | `0x73d43a` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x73d43a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x73d43a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x73d43a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x73d43a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x73d43a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x73d43a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x73d43a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x73d43a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x73d43a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x73d43a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x73d43a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x73d43a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x73d43a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x73d43a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x73d43a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x73d43a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x73d43a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x73d43a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x73d43a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x73d43a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x73d43a` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x73d43a` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x73d43a` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x73d43a` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x73d43f` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 799 | `0x73d43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x73d43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x73d446` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 802 | `0x73d446` | **INDIRECT** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x73d446` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x73d446` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x73d446` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x73d446` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x73d446` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x73d446` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x73d446` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x73d446` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x73d446` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x73d446` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x73d446` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x73d446` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x73d446` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x73d446` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x73d446` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x73d446` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x73d446` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x73d446` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x73d446` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x73d446` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x73d446` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x73d446` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x73d446` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x73d446` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0xc, 2)` | `(stack, 0xc, 2), (stack, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x73d44b` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)