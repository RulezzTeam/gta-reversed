# P-code Listing: `FUN_00707ca0`

> **Function:** `FUN_00707ca0` | **Entry:** `0x707ca0` | **Total ops:** 370

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007059f0` | `0x7059f0` | — | [method.md](../FUN_007059f0_0x7059f0/method.md) | No |
| `FUN_00705a00` | `0x705a00` | — | [method.md](../FUN_00705a00_0x705a00/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00705900` | `0x705900` | — | [method.md](../FUN_00705900_0x705900/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007076c0` | `0x7076c0` | — | [method.md](../FUN_007076c0_0x7076c0/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707ca0` | **COPY** | `(unique, 0x100001f7, 4)` | `(unique, 0x100001ff, 4)` | Direct copy/assignment of a value |
| 1 | `0x707ca0` | **CAST** | `(unique, 0x100001ff, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x707caa` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x10000203, 4), (const, 0x134, 4)` | Integer addition |
| 3 | `0x707caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x707caa` | **CAST** | `(unique, 0x10000203, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x707caa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x707cb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x707cb2` | **CBRANCH** | `` | `(ram, 0x707f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x707cb8` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000020b, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x707cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x707cb8` | **CAST** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x707cb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x707cbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x707cbd` | **CBRANCH** | `` | `(ram, 0x707cc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x707cbf` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x707cbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x707cc2` | **BRANCH** | `` | `(ram, 0x707cc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x707cc4` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x10000213, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x707cc4` | **CAST** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x707cc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x707cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x707cc7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x707ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x707ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x707cd0` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (const, 0x36, 4)` | Integer addition |
| 25 | `0x707cd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x707cd0` | **CAST** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x707cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x707cd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x707cd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x707cda` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x707cdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x707ce4` | **CBRANCH** | `` | `(ram, 0x707cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x707cea` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x707cf1` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 35 | `0x707cf1` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x707cf1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x707cf1` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x707cf1` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x707cf1` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x707cf1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x707cf1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x707cf1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x707cf1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x707cf1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x707cf1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x707cf1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x707cf1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x707cf1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x707cf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x707cf6` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x707cf6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x707cf6` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x707cf6` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x707cf6` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x707cf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x707cfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x707cfd` | **CBRANCH** | `` | `(ram, 0x707d0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x707cff` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 67 | `0x707cff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x707d08` | **BRANCH** | `` | `(ram, 0x707d15, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x707d0f` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x707d0f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x707d15` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x707d19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x707d19` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x707d19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x707d20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x707d20` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 77 | `0x707d20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x707d23` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000154, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x707d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 80 | `0x707d29` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x707d2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 82 | `0x707d2f` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x707d31` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000168, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x707d33` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000158, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x707d39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015c, 4), (ram, 0xc4b6b0, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x707d44` | **CBRANCH** | `` | `(ram, 0x707f34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x707d4c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 88 | `0x707d4c` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x707d4c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x707d4c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x707d4c` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x707d4c` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x707d4c` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000015c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x707d4c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x707d4c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x707d4c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x707d4c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x707d4c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x707d4c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x707d4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x707d4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x707d4c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x707d54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f7, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x707d56` | **CBRANCH** | `` | `(ram, 0x707d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x707d5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x707d67` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x400000...` | Direct function call |
| 107 | `0x707d67` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x707d67` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x707d67` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x707d67` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x707d67` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x707d67` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x707d67` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x707d67` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x707d67` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x707d67` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x707d67` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x707d67` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x707d67` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x707d67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x707d67` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x707d6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x707d6e` | **CBRANCH** | `` | `(ram, 0x707f34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x707d74` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x707d74` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x707d74` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x707d74` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x707d74` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x707d74` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x707d74` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x707d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x707d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x707d74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x707d78` | **FLOAT_SQRT** | `(unique, 0x10000196, 4)` | `(stack, 0x4, 4)` | Floating-point square root |
| | | | | | |
| 140 | `0x707d80` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(ram, 0x8d5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x707d88` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000019a, 4), (unique, 0x10000196, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 142 | `0x707d8f` | **CBRANCH** | `` | `(ram, 0x707d9a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x707d8f` | **SUBPIECE** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 144 | `0x707d8f` | **COPY** | `(unique, 0x100001fd, 2)` | `(ram, 0xb7c4e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x707d9c` | **INT_SEXT** | `(unique, 0x1000022f, 4)` | `(ram, 0xb7c4e8, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x707d9c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x707db5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 148 | `0x707db5` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x707db5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x707db5` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x707db5` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x707db5` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x707db5` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x707db5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x707db5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x707db5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x707db5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x707db5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x707db5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x707db5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x707db5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x707db5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x707db5` | **COPY** | `(unique, 0x100001fb, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x707dba` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x100001fb, 2), (unique, 0x100001fd, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x707dba` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x707dba` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x707dba` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x707dba` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x707dba` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x707dba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x707dba` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x707dba` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x707dba` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x707dba` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x707dba` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x707dba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x707dba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x707dba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x707dc4` | **INT_SEXT** | `(unique, 0x10000233, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 180 | `0x707dc4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x707dd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 182 | `0x707dd9` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x707dd9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x707dd9` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x707dd9` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x707dd9` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x707dd9` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x707dd9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x707dd9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x707dd9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x707dd9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x707dd9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x707dd9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x707dd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x707dd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x707dd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x707de2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7059f0, 8)` | Direct function call |
| 198 | `0x707de2` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x707de2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x707de2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x707de2` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x707de2` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x707de2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x707de2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x707de2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x707de2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x707de2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x707de2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x707de2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x707de2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x707de2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x707de2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x707de7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x707dff` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x707e04` | **CALL** | `` | `(ram, 0x705a00, 8), (unique, 0x7600, 4)` | Direct function call |
| 216 | `0x707e04` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x707e04` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x707e04` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x707e04` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x707e04` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x707e04` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x707e04` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x707e04` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x707e04` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x707e04` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x707e04` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x707e04` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x707e04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x707e04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x707e04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x707e11` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| 232 | `0x707e11` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001b1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 233 | `0x707e11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000237, 4)` | Load value from memory address |
| 234 | `0x707e11` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 235 | `0x707e11` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x707e11` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x707e18` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 238 | `0x707e1f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 239 | `0x707e23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 240 | `0x707e23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023b, 4)` | Load value from memory address |
| 241 | `0x707e23` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 242 | `0x707e23` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x707e23` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x707e29` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 245 | `0x707e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 246 | `0x707e2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023f, 4)` | Load value from memory address |
| 247 | `0x707e2d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 248 | `0x707e2d` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x707e2d` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x707e30` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 251 | `0x707e36` | **CALLOTHER** | `(unique, 0x10000243, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 252 | `0x707e36` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000243, 10)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x707e38` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 254 | `0x707e38` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x707e3e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 256 | `0x707e40` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 257 | `0x707e44` | **CALLOTHER** | `(unique, 0x1000024d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 258 | `0x707e44` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000024d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x707e46` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 260 | `0x707e46` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x707e4c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 262 | `0x707e4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x705900, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 263 | `0x707e4f` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x707e4f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x707e4f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x707e4f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x707e4f` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x707e4f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x707e4f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x707e4f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x707e4f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x707e4f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x707e4f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x707e4f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x707e4f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x707e4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x707e4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x707e54` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 279 | `0x707e54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x707e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x707e5d` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 282 | `0x707e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x707e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x707e64` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 285 | `0x707e64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x707e64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x707e6f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 288 | `0x707e6f` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x707e6f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x707e6f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x707e6f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x707e6f` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x707e6f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x707e6f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x707e6f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x707e6f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x707e6f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x707e6f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x707e6f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x707e6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x707e6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x707e6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x707e6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x707e6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x707e6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x707e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x707e79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 308 | `0x707e7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x707e83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x707e88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x707e91` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x707eab` | **CALL** | `` | `(ram, 0x7076c0, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 313 | `0x707eab` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x707eab` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x707eab` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x707eab` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x707eab` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x707eab` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x707eab` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x707eab` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x707eab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x707eab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x707eab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x707eab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x707eab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x707eab` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x707eab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x707eab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x707eab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x707eab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x707eb4` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 332 | `0x707ec5` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000bc, 4)` | Floating-point subtraction |
| | | | | | |
| 333 | `0x707eda` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(stack, 0xc, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| | | | | | |
| 334 | `0x707ee5` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000e8, 4)` | Floating-point subtraction |
| | | | | | |
| 335 | `0x707ee9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x707ef5` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(stack, 0x1c, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x707f03` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(stack, 0x18, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x707f11` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(stack, 0x14, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x707f1f` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(stack, 0x10, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x707f2c` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 341 | `0x707f2c` | **INDIRECT** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x707f2c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x707f2c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x707f2c` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x707f2c` | **INDIRECT** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x707f2c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x707f2c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x707f2c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x707f2c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x707f2c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x707f2c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x707f2c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x707f2c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000c0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x707f2c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000ec, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x707f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x707f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x707f2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x707f2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x707f34` | **MULTIEQUAL** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4), (ram, 0x8d5240, 4), (ram, 0x8d5240, 4...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x707f34` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x707f34` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x707f34` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x707f34` | **MULTIEQUAL** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4), (ram, 0xc4b6b0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x707f3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 365 | `0x707f3a` | **COPY** | `(ram, 0x8d5240, 4)` | `(ram, 0x8d5240, 4)` | Direct copy/assignment of a value |
| 366 | `0x707f3a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 367 | `0x707f3a` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 368 | `0x707f3a` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 369 | `0x707f3a` | **COPY** | `(ram, 0xc4b6b0, 4)` | `(ram, 0xc4b6b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |