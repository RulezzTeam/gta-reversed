_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a07a0`

> **Function:** `FUN_006a07a0` | **Entry:** `0x6a07a0` | **Total ops:** 1925

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006df3d0` | `0x6df3d0` | — | [method.md](../FUN_006df3d0_0x6df3d0/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053ff30` | `0x53ff30` | — | [method.md](../FUN_0053ff30_0x53ff30/method.md) | No |
| `FUN_0053ff70` | `0x53ff70` | — | [method.md](../FUN_0053ff70_0x53ff70/method.md) | No |
| `FUN_0053fc50` | `0x53fc50` | — | [method.md](../FUN_0053fc50_0x53fc50/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| byte | byte | — |
| float[8] | float[8 | — |
| short * | short | — |
| ushort | ushort | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a07a6` | **INT_ADD** | `(unique, 0x10000ba6, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a07a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a07a6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a07a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a07ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6a07ab` | **PTRSUB** | `(unique, 0x100008cc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a07ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008cc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6a07b2` | **INT_ADD** | `(unique, 0x10000baa, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x6a07b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6a07b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000baa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6a07b5` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x6a07b8` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x6a07b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x6a07ba` | **INT_ADD** | `(unique, 0x10000bae, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 14 | `0x6a07ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6a07ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6a07bd` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6a07cb` | **CBRANCH** | `` | `(ram, 0x6a07f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6a07cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x6a07cf` | **CBRANCH** | `` | `(ram, 0x6a1454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6a07d5` | **INT_ADD** | `(unique, 0x10000bb2, 4)` | `(register, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 21 | `0x6a07d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6a07d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 23 | `0x6a07d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6a07dc` | **CBRANCH** | `` | `(ram, 0x6a1454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6a07e2` | **INT_ADD** | `(unique, 0x10000bb6, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 26 | `0x6a07e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x6a07e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6a07e8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 29 | `0x6a07ea` | **CBRANCH** | `` | `(ram, 0x6a1454, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6a07f0` | **INT_ADD** | `(unique, 0x10000bba, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 31 | `0x6a07f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x6a07f0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 33 | `0x6a07f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6a07f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6a07fa` | **CBRANCH** | `` | `(ram, 0x6a1454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6a0801` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6a0803` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x6a0803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x6a0805` | **CBRANCH** | `` | `(ram, 0x6a082d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6a0807` | **INT_ADD** | `(unique, 0x10000bbe, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 41 | `0x6a0807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x6a0807` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6a080d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x6a080f` | **CBRANCH** | `` | `(ram, 0x6a0820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6a0811` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 46 | `0x6a0811` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6a0811` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6a0811` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a0811` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a0811` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a0811` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a0811` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6a0816` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x6a0818` | **CBRANCH** | `` | `(ram, 0x6a0820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6a081a` | **INT_ADD** | `(unique, 0x10000bc2, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 62 | `0x6a081a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6a081a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6a0820` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6a0820` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6a0820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x6a0825` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x6a0827` | **CBRANCH** | `` | `(ram, 0x6a1453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6a082d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6a082d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x6a082d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x6a082f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6df3d0, 8)` | Direct function call |
| 95 | `0x6a082f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6a082f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6a082f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6a082f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a082f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a082f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6a082f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6a0834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x6a0836` | **CBRANCH** | `` | `(ram, 0x6a1453, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6a083c` | **INT_ADD** | `(unique, 0x10000bc6, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 111 | `0x6a083c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x6a083c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 113 | `0x6a083c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x6a084a` | **LOAD** | `(unique, 0x10000bca, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x6a084a` | **PTRSUB** | `(unique, 0x1000093c, 4)` | `(const, 0x0, 4), (const, 0xc1cca4, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a084a` | **INT_MULT** | `(unique, 0x10000944, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 117 | `0x6a084a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000093c, 4), (unique, 0x10000944, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 118 | `0x6a084a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6a0853` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x6a0856` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008e0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6a0856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bce, 4)` | Load value from memory address |
| 122 | `0x6a0856` | **PTRSUB** | `(unique, 0x100008e0, 4)` | `(const, 0x0, 4), (const, 0xc1cb68, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a0856` | **CAST** | `(unique, 0x10000bce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6a085c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x6a0867` | **CBRANCH** | `` | `(ram, 0x6a0ab1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x6a086d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 127 | `0x6a086d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 128 | `0x6a0872` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6a087a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 130 | `0x6a087a` | **CBRANCH** | `` | `(ram, 0x6a08a2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x6a087c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be2, 4)` | Load value from memory address |
| 132 | `0x6a087c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6a087c` | **CAST** | `(unique, 0x10000be2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6a087f` | **INT_ADD** | `(unique, 0x10000be6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 135 | `0x6a087f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000be6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6a0884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6a0884` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6a0884` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6a0884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6a0884` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6a0887` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 142 | `0x6a0887` | **FLOAT_SUB** | `(unique, 0x100000b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x6a0889` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000b9, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x6a0892` | **CBRANCH** | `` | `(ram, 0x6a089a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6a0898` | **BRANCH** | `` | `(ram, 0x6a089c, 1)` | Unconditional jump to target address |
| 146 | `0x6a0898` | **COPY** | `(unique, 0x10000ba2, 4)` | `(unique, 0x100000b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x6a089c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000ba2, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6a089c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6a089f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 150 | `0x6a089f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x6a08a0` | **CBRANCH** | `` | `(ram, 0x6a0884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x6a08a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x6a08a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x6a08ad` | **CALL** | `` | `(ram, 0x4c7d20, 8), (const, 0x0, 4), (unique, 0x7600, 4),...` | Direct function call |
| 155 | `0x6a08ad` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a08ad` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a08ad` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a08ad` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a08ad` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a08ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6a08ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x6a08b6` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 169 | `0x6a08ba` | **INT_ADD** | `(unique, 0x10000bea, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 170 | `0x6a08ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x6a08ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6a08c0` | **INT_ADD** | `(unique, 0x10000bee, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 173 | `0x6a08c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x6a08c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6a08c6` | **INT_ADD** | `(unique, 0x10000bf2, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 176 | `0x6a08c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x6a08c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6a08d0` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x6a08d4` | **INT_ADD** | `(unique, 0x10000bf6, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 180 | `0x6a08d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x6a08d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6a08df` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 183 | `0x6a08df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x6a08e1` | **CBRANCH** | `` | `(ram, 0x6a08eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x6a08e3` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001a9, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x6a08e9` | **BRANCH** | `` | `(ram, 0x6a08f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x6a08eb` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x3f800000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x6a08f1` | **INT_ADD** | `(unique, 0x10000bfa, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 189 | `0x6a08f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x6a08f1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6a08f1` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6a08f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6a0903` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001b5, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x6a090f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 195 | `0x6a090f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008d0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 196 | `0x6a090f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bfe, 4), (unique, 0x10...` | Store value to memory address |
| 197 | `0x6a090f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6a090f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6a090f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6a090f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6a090f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6a090f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a090f` | **PTRSUB** | `(unique, 0x100008d0, 4)` | `(const, 0x0, 4), (const, 0xc1cb60, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x6a090f` | **CAST** | `(unique, 0x10000bfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6a0916` | **INT_ADD** | `(unique, 0x10000c02, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 206 | `0x6a0916` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6a0916` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 208 | `0x6a0916` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6a0924` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 210 | `0x6a0924` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008d8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 211 | `0x6a0924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c06, 4), (unique, 0x17...` | Store value to memory address |
| 212 | `0x6a0924` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6a0924` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6a0924` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6a0924` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6a0924` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6a0924` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6a0924` | **PTRSUB** | `(unique, 0x100008d8, 4)` | `(const, 0x0, 4), (const, 0xc1cb64, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x6a0924` | **CAST** | `(unique, 0x10000c06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6a092b` | **INT_ADD** | `(unique, 0x10000c0a, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 221 | `0x6a092b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 222 | `0x6a092b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x6a0931` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 224 | `0x6a0931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x6a0937` | **CBRANCH** | `` | `(ram, 0x6a094f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6a0939` | **FLOAT_SUB** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001c9, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 227 | `0x6a0947` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x3ecccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x6a094d` | **BRANCH** | `` | `(ram, 0x6a0963, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x6a094f` | **FLOAT_SUB** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001c9, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 230 | `0x6a095d` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x6a0963` | **MULTIEQUAL** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001f9, 4), (unique, 0x10000231, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6a0963` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x6a096d` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x100000dd, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x6a0973` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000119, 4)` | Floating-point less-than |
| | | | | | |
| 235 | `0x6a097a` | **CBRANCH** | `` | `(ram, 0x6a0982, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6a0980` | **BRANCH** | `` | `(ram, 0x6a0984, 1)` | Unconditional jump to target address |
| 237 | `0x6a0980` | **COPY** | `(unique, 0x10000b96, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x6a0984` | **INT_ADD** | `(unique, 0x10000c0e, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 239 | `0x6a0984` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 240 | `0x6a0984` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 241 | `0x6a0984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000b96, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6a0984` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x6a098f` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100001fd, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x6a099c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 245 | `0x6a099c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008e4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 246 | `0x6a099c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c12, 4), (stack, 0xfff...` | Store value to memory address |
| 247 | `0x6a099c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6a099c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6a099c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a099c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a099c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a099c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a099c` | **PTRSUB** | `(unique, 0x100008e4, 4)` | `(const, 0x0, 4), (const, 0xc1cb68, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x6a099c` | **CAST** | `(unique, 0x10000c12, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6a09a3` | **INT_ADD** | `(unique, 0x10000c16, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 256 | `0x6a09a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 257 | `0x6a09a3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 258 | `0x6a09a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6a09ad` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 260 | `0x6a09ad` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ec, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 261 | `0x6a09ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c1a, 4), (unique, 0x10...` | Store value to memory address |
| 262 | `0x6a09ad` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6a09ad` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6a09ad` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6a09ad` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6a09ad` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6a09ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6a09ad` | **PTRSUB** | `(unique, 0x100008ec, 4)` | `(const, 0x0, 4), (const, 0xc1cb6c, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x6a09ad` | **CAST** | `(unique, 0x10000c1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6a09b4` | **INT_ADD** | `(unique, 0x10000c1e, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 271 | `0x6a09b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x6a09b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 273 | `0x6a09b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x6a09ca` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0x100001b5, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x6a09ce` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000255, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x6a09d8` | **FLOAT_SUB** | `(unique, 0x10000261, 4)` | `(unique, 0x100001c9, 4), (unique, 0x10000259, 4)` | Floating-point subtraction |
| | | | | | |
| 277 | `0x6a09da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 278 | `0x6a09da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100008f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 279 | `0x6a09da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c22, 4), (unique, 0x10...` | Store value to memory address |
| 280 | `0x6a09da` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6a09da` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6a09da` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6a09da` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a09da` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a09da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6a09da` | **PTRSUB** | `(unique, 0x100008f4, 4)` | `(const, 0x0, 4), (const, 0xc1cb70, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x6a09da` | **CAST** | `(unique, 0x10000c22, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x6a09e1` | **INT_ADD** | `(unique, 0x10000c26, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 289 | `0x6a09e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x6a09e1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 291 | `0x6a09e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x6a09eb` | **FLOAT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000259, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x6a09ef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 294 | `0x6a09ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000904, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 295 | `0x6a09ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c2a, 4), (unique, 0x10...` | Store value to memory address |
| 296 | `0x6a09ef` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6a09ef` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6a09ef` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6a09ef` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6a09ef` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6a09ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6a09ef` | **PTRSUB** | `(unique, 0x10000904, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x6a09ef` | **CAST** | `(unique, 0x10000c2a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6a09f6` | **INT_ADD** | `(unique, 0x10000c2e, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 305 | `0x6a09f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x6a09f6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 307 | `0x6a09f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6a0a00` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x100000dd, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 309 | `0x6a0a04` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x6a0a07` | **FLOAT_SUB** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 311 | `0x6a0a0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000908, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6a0a0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c32, 4)` | Load value from memory address |
| 313 | `0x6a0a0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000159, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 314 | `0x6a0a0d` | **PTRSUB** | `(unique, 0x10000908, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x6a0a0d` | **CAST** | `(unique, 0x10000c32, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6a0a18` | **CBRANCH** | `` | `(ram, 0x6a0a48, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x6a0a1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000090c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6a0a1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c36, 4)` | Load value from memory address |
| 319 | `0x6a0a1a` | **FLOAT_SUB** | `(unique, 0x1000015d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000159, 4)` | Floating-point subtraction |
| 320 | `0x6a0a1a` | **PTRSUB** | `(unique, 0x1000090c, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x6a0a1a` | **CAST** | `(unique, 0x10000c36, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x6a0a20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008f8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6a0a20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3a, 4)` | Load value from memory address |
| 324 | `0x6a0a20` | **PTRSUB** | `(unique, 0x100008f8, 4)` | `(const, 0x0, 4), (const, 0xc1cb70, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x6a0a20` | **CAST** | `(unique, 0x10000c3a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6a0a26` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (unique, 0x1000015d, 4)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x6a0a28` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008fc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x6a0a28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c3e, 4), (unique, 0x10...` | Store value to memory address |
| 329 | `0x6a0a28` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6a0a28` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a0a28` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6a0a28` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6a0a28` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6a0a28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a0a28` | **PTRSUB** | `(unique, 0x100008fc, 4)` | `(const, 0x0, 4), (const, 0xc1cb70, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x6a0a28` | **CAST** | `(unique, 0x10000c3e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6a0a2e` | **INT_ADD** | `(unique, 0x10000c42, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 338 | `0x6a0a2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x6a0a2e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 340 | `0x6a0a2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x6a0a38` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 342 | `0x6a0a38` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000910, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 343 | `0x6a0a38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c46, 4)` | Load value from memory address |
| 344 | `0x6a0a38` | **PTRSUB** | `(unique, 0x10000910, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x6a0a38` | **CAST** | `(unique, 0x10000c46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6a0a3f` | **FLOAT_SUB** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0x1000015d, 4)` | Floating-point subtraction |
| | | | | | |
| 347 | `0x6a0a41` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 348 | `0x6a0a41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000914, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 349 | `0x6a0a41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c4a, 4), (unique, 0x10...` | Store value to memory address |
| 350 | `0x6a0a41` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6a0a41` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6a0a41` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6a0a41` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6a0a41` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6a0a41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6a0a41` | **PTRSUB** | `(unique, 0x10000914, 4)` | `(const, 0x0, 4), (const, 0xc1cb74, 4)` | Pointer subtraction or struct field offset access |
| 357 | `0x6a0a41` | **CAST** | `(unique, 0x10000c4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x6a0a4a` | **INT_ADD** | `(unique, 0x10000c4e, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 359 | `0x6a0a4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6a0a4a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001c9, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100001b5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100002c1, 4), (unique, 0x1000021d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x100001fd, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6a0a4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6a0a4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x6a0a51` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x13, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 381 | `0x6a0a55` | **COPY** | `(unique, 0x100008c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x6a0a5a` | **CBRANCH** | `` | `(ram, 0x6a0b00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6a0a60` | **INT_ADD** | `(unique, 0x10000c52, 4)` | `(register, 0x4, 4), (const, 0x8b0, 4)` | Integer addition |
| 384 | `0x6a0a60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x6a0a60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x6a0a6e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 387 | `0x6a0a71` | **CBRANCH** | `` | `(ram, 0x6a0b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x6a0a77` | **INT_ADD** | `(unique, 0x10000c56, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 389 | `0x6a0a77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x6a0a77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6a0a7d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 392 | `0x6a0a88` | **CBRANCH** | `` | `(ram, 0x6a0b00, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x6a0a8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x6a0a8d` | **CBRANCH** | `` | `(ram, 0x6a0af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x6a0a99` | **INT_ADD** | `(unique, 0x10000c68, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 396 | `0x6a0a99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x14, 2)` | Store value to memory address |
| 397 | `0x6a0a99` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6a0a99` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6a0a99` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a0a99` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6a0a99` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6a0a99` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a0a99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x6a0aa2` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x6e, 4), (const, 0x0, 4)` | Direct function call |
| 405 | `0x6a0aa2` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a0aa2` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6a0aa2` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6a0aa2` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6a0aa2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a0aa2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6a0aa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x6a0aa7` | **COPY** | `(unique, 0x100008ca, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x6a0aac` | **BRANCH** | `` | `(ram, 0x6a0b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x6a0ab1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008d4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 421 | `0x6a0ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd2, 4)` | Load value from memory address |
| 422 | `0x6a0ab1` | **PTRSUB** | `(unique, 0x100008d4, 4)` | `(const, 0x0, 4), (const, 0xc1cb60, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x6a0ab1` | **CAST** | `(unique, 0x10000bd2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x6a0ab7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008dc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6a0ab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd6, 4)` | Load value from memory address |
| 426 | `0x6a0ab7` | **PTRSUB** | `(unique, 0x100008dc, 4)` | `(const, 0x0, 4), (const, 0xc1cb64, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x6a0ab7` | **CAST** | `(unique, 0x10000bd6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x6a0ac5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008e8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 429 | `0x6a0ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bda, 4)` | Load value from memory address |
| 430 | `0x6a0ac5` | **PTRSUB** | `(unique, 0x100008e8, 4)` | `(const, 0x0, 4), (const, 0xc1cb68, 4)` | Pointer subtraction or struct field offset access |
| 431 | `0x6a0ac5` | **CAST** | `(unique, 0x10000bda, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x6a0acf` | **FLOAT_SUB** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x6a0ad3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008f0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6a0ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bde, 4)` | Load value from memory address |
| 435 | `0x6a0ad3` | **PTRSUB** | `(unique, 0x100008f0, 4)` | `(const, 0x0, 4), (const, 0xc1cb6c, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x6a0ad3` | **CAST** | `(unique, 0x10000bde, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6a0ae9` | **FLOAT_SUB** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 438 | `0x6a0af1` | **BRANCH** | `` | `(ram, 0x6a0a4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 439 | `0x6a0af6` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 440 | `0x6a0af7` | **INT_ADD** | `(unique, 0x10000c64, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 441 | `0x6a0af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 442 | `0x6a0af7` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6a0af7` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6a0af7` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6a0af7` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6a0af7` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6a0af7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1479, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6a0af7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6a0afe` | **BRANCH** | `` | `(ram, 0x6a0b3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x6a0b00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 451 | `0x6a0b03` | **CBRANCH** | `` | `(ram, 0x6a0b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x6a0b05` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x3d, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 453 | `0x6a0b09` | **CBRANCH** | `` | `(ram, 0x6a0b3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x6a0b0b` | **INT_ADD** | `(unique, 0x10000c5a, 4)` | `(register, 0x4, 4), (const, 0x8b0, 4)` | Integer addition |
| 455 | `0x6a0b0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x6a0b0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x6a0b11` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 458 | `0x6a0b1c` | **CBRANCH** | `` | `(ram, 0x6a0b3c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x6a0b1e` | **INT_SUB** | `(unique, 0x6600, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 460 | `0x6a0b21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c5e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 461 | `0x6a0b21` | **CAST** | `(unique, 0x10000c5e, 2)` | `(unique, 0x6600, 2)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x6a0b24` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 463 | `0x6a0b24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 464 | `0x6a0b24` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6a0b24` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6a0b24` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6a0b24` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6a0b24` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6a0b24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14d3, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a0b24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x6a0b2b` | **CBRANCH** | `` | `(ram, 0x6a0b3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x6a0b37` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x6f, 4), (const, 0x0, 4)` | Direct function call |
| 473 | `0x6a0b37` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a0b37` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6a0b37` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6a0b37` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6a0b37` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6a0b37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6a0b37` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x6a0b3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6a0b3c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x6a0b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x6a0b3c` | **MULTIEQUAL** | `(unique, 0x100008c8, 1)` | `(unique, 0x100008ca, 1), (unique, 0x100008c9, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x6a0b3e` | **CBRANCH** | `` | `(ram, 0x6a0dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x6a0b46` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 503 | `0x6a0b46` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a0b46` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a0b46` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a0b46` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6a0b46` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6a0b46` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6a0b46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x502, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x6a0b4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x53ff30, 8)` | Direct function call |
| 517 | `0x6a0b4d` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6a0b4d` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6a0b4d` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a0b4d` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a0b4d` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a0b4d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6a0b4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x6a0b52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x6a0b54` | **CBRANCH** | `` | `(ram, 0x6a0dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x6a0b5f` | **INT_ADD** | `(unique, 0x10000d82, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 533 | `0x6a0b5f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 534 | `0x6a0b5f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| 535 | `0x6a0b5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x6a0b66` | **INT_ADD** | `(unique, 0x10000d86, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 537 | `0x6a0b66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x6a0b6c` | **INT_2COMP** | `(unique, 0x100002f7, 2)` | `(unique, 0x100002f9, 2)` | Two's complement negation (unary minus) |
| | | | | | |
| 539 | `0x6a0b6e` | **INT_AND** | `(unique, 0x100002ed, 2)` | `(unique, 0x100002f7, 2), (const, 0x1b8, 2)` | Bitwise AND |
| | | | | | |
| 540 | `0x6a0b74` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100002ed, 2), (const, 0x3c, 2)` | Integer addition |
| | | | | | |
| 541 | `0x6a0b77` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x6a0b79` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| 543 | `0x6a0b79` | **INT_ZEXT** | `(unique, 0x100002f9, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 544 | `0x6a0b7c` | **INT_ADD** | `(unique, 0x10000d8a, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 545 | `0x6a0b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 546 | `0x6a0b7c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6a0b7c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6a0b7c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6a0b7c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6a0b7c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6a0b7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6a0b7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x6a0b83` | **PTRSUB** | `(unique, 0x10000b01, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 554 | `0x6a0b83` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000b01, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x6a0b87` | **CBRANCH** | `` | `(ram, 0x6a0cae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x6a0b95` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 557 | `0x6a0b99` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x6a0b9d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x6a0bb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 560 | `0x6a0bb0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6a0bb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6a0bb0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6a0bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000033d, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6a0bb0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x6a0bb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000db6, 4)` | Load value from memory address |
| 576 | `0x6a0bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 577 | `0x6a0bb6` | **CAST** | `(unique, 0x10000db6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x6a0bb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 579 | `0x6a0bb9` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 580 | `0x6a0bc1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 581 | `0x6a0bc5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 582 | `0x6a0bc5` | **INT_ADD** | `(unique, 0x10000dba, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 583 | `0x6a0bc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 584 | `0x6a0bc5` | **FLOAT_SUB** | `(unique, 0x10000311, 4)` | `(unique, 0xa900, 4), (unique, 0x1000030d, 4)` | Floating-point subtraction |
| 585 | `0x6a0bc5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000dba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x6a0bcf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 587 | `0x6a0bd5` | **CALL** | `` | `(ram, 0x4c7d20, 8), (stack, 0xffffffffffffffbc, 4), (uniq...` | Direct function call |
| 588 | `0x6a0bd5` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6a0bd5` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6a0bd5` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6a0bd5` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6a0bd5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6a0bd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6a0bd5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6a0bd5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6a0bd5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x6a0bde` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 598 | `0x6a0bea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dbe, 4)` | Load value from memory address |
| 599 | `0x6a0bea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x6a0bea` | **CAST** | `(unique, 0x10000dbe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x6a0bed` | **INT_ADD** | `(unique, 0x10000dc2, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 602 | `0x6a0bed` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x6a0bef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 604 | `0x6a0bef` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6a0bef` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6a0bef` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6a0bef` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6a0bef` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6a0bef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 610 | `0x6a0bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 611 | `0x6a0bf5` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6a0bf5` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6a0bf5` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6a0bf5` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6a0bf5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6a0bf5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6a0bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x6a0bfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 619 | `0x6a0bfc` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6a0bfc` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6a0bfc` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6a0bfc` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6a0bfc` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6a0bfc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6a0bfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x6a0c03` | **FLOAT_SUB** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000331, 4), (unique, 0x10000301, 4)` | Floating-point subtraction |
| | | | | | |
| 627 | `0x6a0c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dc6, 4)` | Load value from memory address |
| 628 | `0x6a0c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x6a0c0f` | **CAST** | `(unique, 0x10000dc6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6a0c12` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 631 | `0x6a0c12` | **INT_ADD** | `(unique, 0x10000dca, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 632 | `0x6a0c12` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x6a0c16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 634 | `0x6a0c16` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6a0c16` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6a0c16` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6a0c16` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6a0c16` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6a0c16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x6a0c1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 641 | `0x6a0c1c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6a0c1c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6a0c1c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6a0c1c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6a0c1c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6a0c1c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6a0c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x6a0c27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 649 | `0x6a0c27` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6a0c27` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6a0c27` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6a0c27` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6a0c27` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6a0c27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6a0c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x6a0c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 657 | `0x6a0c2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 658 | `0x6a0c36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 659 | `0x6a0c36` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6a0c36` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6a0c36` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6a0c36` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6a0c36` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6a0c36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6a0c36` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x6a0c3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 667 | `0x6a0c3c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6a0c3c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6a0c3c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6a0c3c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6a0c3c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6a0c3c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6a0c3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x6a0c47` | **CBRANCH** | `` | `(ram, 0x6a0c71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x6a0c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dce, 4)` | Load value from memory address |
| 676 | `0x6a0c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 677 | `0x6a0c49` | **CAST** | `(unique, 0x10000dce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x6a0c4c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 679 | `0x6a0c4c` | **INT_ADD** | `(unique, 0x10000dd2, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 680 | `0x6a0c4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 681 | `0x6a0c4c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000dd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x6a0c54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4)` | Load value from memory address |
| 683 | `0x6a0c54` | **FLOAT_SUB** | `(unique, 0x10000351, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 684 | `0x6a0c56` | **FLOAT_DIV** | `(unique, 0x10000355, 4)` | `(unique, 0x10000351, 4), (unique, 0x10000301, 4)` | Floating-point division |
| | | | | | |
| 685 | `0x6a0c5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100003...` | Store value to memory address |
| 686 | `0x6a0c5a` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6a0c5a` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6a0c5a` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6a0c5a` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6a0c5a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6a0c5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 692 | `0x6a0c64` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000355, 4)` | Floating-point less-than |
| | | | | | |
| 693 | `0x6a0c67` | **CBRANCH** | `` | `(ram, 0x6a0c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x6a0c6f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x3f80000...` | Store value to memory address |
| 695 | `0x6a0c6f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6a0c6f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6a0c6f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6a0c6f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6a0c6f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6a0c6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6a0c71` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 707 | `0x6a0c7d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 708 | `0x6a0c7e` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 709 | `0x6a0c81` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 710 | `0x6a0c84` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x6a0c87` | **INT_ADD** | `(unique, 0x10000dda, 4)` | `(unique, 0x10000dd6, 4), (const, 0xffffffff, 4)` | Integer addition |
| 712 | `0x6a0c87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 713 | `0x6a0c87` | **CAST** | `(unique, 0x10000dd6, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 714 | `0x6a0c87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000dda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6a0c94` | **CBRANCH** | `` | `(ram, 0x6a0bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x6a0ca4` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x6d, 4), (const, 0x0, 4)` | Direct function call |
| 717 | `0x6a0ca4` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6a0ca4` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6a0ca4` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6a0ca4` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6a0ca4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6a0ca4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6a0ca4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000033d, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x6a0ca9` | **BRANCH** | `` | `(ram, 0x6a13cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 725 | `0x6a0cb6` | **FLOAT_ADD** | `(unique, 0x1000037d, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 726 | `0x6a0cba` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x6a0cbe` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x6a0cca` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x6a0cd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 730 | `0x6a0cd0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x6a0cd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x6a0cd0` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)