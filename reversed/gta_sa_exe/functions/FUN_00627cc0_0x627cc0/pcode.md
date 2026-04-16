_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00627cc0`

> **Function:** `FUN_00627cc0` | **Entry:** `0x627cc0` | **Total ops:** 703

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
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007edd90` | `0x7edd90` | — | [method.md](../FUN_007edd90_0x7edd90/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00514970` | `0x514970` | — | [method.md](../FUN_00514970_0x514970/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00405af8` | `0x405af8` | — | [method.md](../FUN_00405af8_0x405af8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627cc0` | **COPY** | `(unique, 0x1000068f, 4)` | `(unique, 0x10000727, 4)` | Direct copy/assignment of a value |
| 1 | `0x627cc0` | **CAST** | `(unique, 0x10000727, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x627cc7` | **INT_ADD** | `(unique, 0x1000072b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x627cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x627cc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x627cca` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 6 | `0x627cca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x627ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x627cd4` | **INT_ADD** | `(unique, 0x10000733, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x627cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x627cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000733, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x627cdc` | **INT_ADD** | `(unique, 0x1000073b, 4)` | `(unique, 0x10000737, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x627cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x627cdc` | **CAST** | `(unique, 0x10000737, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x627cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x627ce3` | **INT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x627ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x627ce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x627ceb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 19 | `0x627ceb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x627ceb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x627ceb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x627ceb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x627cf0` | **INT_ADD** | `(unique, 0x10000747, 4)` | `(unique, 0x10000743, 4), (const, 0x4a0, 4)` | Integer addition |
| 29 | `0x627cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x627cf0` | **CAST** | `(unique, 0x10000743, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 31 | `0x627cf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000747, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x627cf8` | **INT_ADD** | `(unique, 0x1000074b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x627cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x627cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x627cfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x627cfd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x627cfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x627cfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x627cfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x627d05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 46 | `0x627d05` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x627d05` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x627d05` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x627d05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x627d0a` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x627d0d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 57 | `0x627d12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x627d17` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x627d1c` | **CALL** | `` | `(ram, 0x7edd90, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 60 | `0x627d1c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x627d1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x627d1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x627d1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x627d21` | **INT_ADD** | `(unique, 0x10000753, 4)` | `(unique, 0x1000074f, 4), (const, 0x58c, 4)` | Integer addition |
| 70 | `0x627d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x627d21` | **CAST** | `(unique, 0x1000074f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 72 | `0x627d21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000753, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x627d27` | **INT_ADD** | `(unique, 0x10000757, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 74 | `0x627d27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x627d27` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x627d27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000757, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x627d2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 78 | `0x627d2b` | **PTRSUB** | `(unique, 0x100005e5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x627d2b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x627d32` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x627d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x627d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x627d35` | **INT_ADD** | `(unique, 0x1000075f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x627d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x627d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x627d3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x627d3d` | **CBRANCH** | `` | `(ram, 0x627d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x627d3f` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x627d3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x627d42` | **BRANCH** | `` | `(ram, 0x627d47, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x627d44` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x627d44` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x627d47` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x627d4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 95 | `0x627d4b` | **FLOAT_SUB** | `(unique, 0x10000093, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x627d55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x627d55` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 98 | `0x627d55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x627d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x627d64` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 101 | `0x627d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x627d81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 103 | `0x627d81` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000093, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000009f, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000ab, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000717, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x627d81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000071b, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x627d81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000071f, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x627d81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x627d81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x627d81` | **COPY** | `(unique, 0x10000717, 4)` | `(unique, 0x10000093, 4)` | Direct copy/assignment of a value |
| 119 | `0x627d81` | **COPY** | `(unique, 0x1000071b, 4)` | `(unique, 0x1000009f, 4)` | Direct copy/assignment of a value |
| 120 | `0x627d81` | **COPY** | `(unique, 0x1000071f, 4)` | `(unique, 0x100000ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x627d86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x627d88` | **CBRANCH** | `` | `(ram, 0x627e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x627d8e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 124 | `0x627d95` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x627d9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x627d9b` | **PTRSUB** | `(unique, 0x100005e9, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x627d9b` | **INT_MULT** | `(unique, 0x1000060d, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 128 | `0x627d9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e9, 4), (unique, 0x1000060d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x627da2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x627da6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x627dae` | **CBRANCH** | `` | `(ram, 0x627dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x627db0` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x1000068f, 4), (const, 0x14, 4)` | Integer addition |
| 133 | `0x627db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x627db0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x627db3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x627db5` | **CBRANCH** | `` | `(ram, 0x627dbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x627db7` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 138 | `0x627db7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x627dba` | **BRANCH** | `` | `(ram, 0x627dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x627dbc` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x1000068f, 4), (const, 0x4, 4)` | Integer addition |
| 141 | `0x627dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x627dbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 143 | `0x627dbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x627dc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ed, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x627dc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000797, 4)` | Load value from memory address |
| 146 | `0x627dc1` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 147 | `0x627dc1` | **PTRSUB** | `(unique, 0x100005ed, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x627dc1` | **CAST** | `(unique, 0x10000797, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x627dc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x627dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x627dca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x627dca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079b, 4)` | Load value from memory address |
| 153 | `0x627dca` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 154 | `0x627dca` | **PTRSUB** | `(unique, 0x100005f1, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x627dca` | **CAST** | `(unique, 0x1000079b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x627dd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x627dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x627dd3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x627dd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079f, 4)` | Load value from memory address |
| 160 | `0x627dd3` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 161 | `0x627dd3` | **PTRSUB** | `(unique, 0x100005f5, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x627dd3` | **CAST** | `(unique, 0x1000079f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x627ddb` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x627ddf` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000014d, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x627de1` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000011d, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x627de5` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x627de7` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (unique, 0x10000115, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x627de9` | **FLOAT_SQRT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000e9, 4)` | Floating-point square root |
| | | | | | |
| 169 | `0x627df1` | **FLOAT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x100000f1, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x627dfb` | **BRANCH** | `` | `(ram, 0x627e07, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x627dfd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x627e01` | **CBRANCH** | `` | `(ram, 0x62833e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x627e07` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000105, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x627e07` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x627e10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x627e34` | **CALL** | `` | `(ram, 0x514970, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 177 | `0x627e34` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x627e34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x627e34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x627e34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x627e34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x627e3d` | **FLOAT_SUB** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 193 | `0x627e41` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x1000068f, 4), (const, 0x480, 4)` | Integer addition |
| 194 | `0x627e41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x627e41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x627e4f` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 197 | `0x627e5b` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 198 | `0x627e63` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 199 | `0x627e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x627e63` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x627e63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x627e6a` | **BRANCH** | `` | `(ram, 0x627ef8, 1)` | Unconditional jump to target address |
| | | | | | |
| 203 | `0x627e6f` | **INT_ADD** | `(unique, 0x1000076b, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 204 | `0x627e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x627e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x627e72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x627e74` | **CBRANCH** | `` | `(ram, 0x627ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x627e76` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x627e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x627e76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x627e79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x627e7b` | **CBRANCH** | `` | `(ram, 0x627e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x627e7f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 214 | `0x627e7f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x627e7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x627e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x627e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x627e7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x627e84` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x627e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x627e84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x627e8b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 230 | `0x627e8b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x627e8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x627e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x627e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x627e8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x627e90` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 243 | `0x627e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x627e90` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x627e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x627e90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x627e93` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 258 | `0x627e97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 259 | `0x627e9d` | **CALL** | `(unique, 0x10000787, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 260 | `0x627e9d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x627e9d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x627e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x627e9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x627e9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x627e9d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x627ea2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 274 | `0x627ea4` | **FLOAT_SUB** | `(unique, 0x100001bf, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x627eaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x627eaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x627eb2` | **FLOAT_SUB** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| | | | | | |
| 278 | `0x627eba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x627eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x627ebd` | **BRANCH** | `` | `(ram, 0x627ed8, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x627ebf` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 282 | `0x627ebf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x627ebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x627ec2` | **FLOAT_SUB** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| | | | | | |
| 285 | `0x627eca` | **INT_ADD** | `(unique, 0x10000773, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 286 | `0x627eca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x627eca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000773, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x627ecd` | **FLOAT_SUB** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x627ed5` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 290 | `0x627ed5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x627ed5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x627ed8` | **MULTIEQUAL** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x627ed8` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0x100001d7, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| 294 | `0x627ed8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x627ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x627ee4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x627ef0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x627ef4` | **COPY** | `(unique, 0x10000723, 4)` | `(unique, 0x100001db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x627ef8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000017f, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000018b, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000197, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10000723, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x627ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x627efc` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 324 | `0x627efc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x627efc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x627efc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x627efc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x627efc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x627f01` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 340 | `0x627f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x627f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x627f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x627f06` | **CBRANCH** | `` | `(ram, 0x627f1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x627f08` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 345 | `0x627f08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x627f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x627f0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xe7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x627f11` | **CBRANCH** | `` | `(ram, 0x627f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x627f13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xec, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 350 | `0x627f18` | **CBRANCH** | `` | `(ram, 0x627f26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x627f1a` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 352 | `0x627f1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x627f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x627f1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 355 | `0x627f20` | **CBRANCH** | `` | `(ram, 0x627fc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x627f26` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x1000068f, 4), (const, 0x58c, 4)` | Integer addition |
| 357 | `0x627f26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x627f26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x627f30` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 360 | `0x627f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x627f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x627f33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x627f33` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 364 | `0x627f33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x627f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x627f3a` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 367 | `0x627f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x627f3d` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x100002e4, 4), (unique, 0x1000020c, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x627f43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 370 | `0x627f43` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x627f45` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x100002d8, 4), (unique, 0x10000214, 4)` | Floating-point addition |
| | | | | | |
| 372 | `0x627f47` | **FLOAT_NEG** | `(unique, 0x10000228, 4)` | `(unique, 0x10000220, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 373 | `0x627f51` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000228, 4)` | Floating-point less-than |
| | | | | | |
| 374 | `0x627f54` | **CBRANCH** | `` | `(ram, 0x62821a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 375 | `0x627f54` | **COPY** | `(unique, 0x10000693, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 376 | `0x627f54` | **COPY** | `(unique, 0x100006b3, 4)` | `(unique, 0x10000693, 4)` | Direct copy/assignment of a value |
| 377 | `0x627f54` | **COPY** | `(unique, 0x100006bf, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 378 | `0x627f54` | **COPY** | `(unique, 0x100006df, 4)` | `(unique, 0x100006bf, 4)` | Direct copy/assignment of a value |
| 379 | `0x627f54` | **COPY** | `(unique, 0x100006eb, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 380 | `0x627f54` | **COPY** | `(unique, 0x1000070b, 4)` | `(unique, 0x100006eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x627f5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x627f5e` | **FLOAT_MULT** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 383 | `0x627f5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x627f65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x627f65` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 386 | `0x627f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x627f68` | **FLOAT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002b8, 4), (unique, 0x100002ac, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x627f6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 389 | `0x627f6e` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x627f70` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002a4, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x627f72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 392 | `0x627f72` | **FLOAT_SUB** | `(unique, 0x10000290, 4)` | `(unique, 0xa900, 4), (unique, 0x10000298, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x627f74` | **FLOAT_SUB** | `(unique, 0x10000288, 4)` | `(unique, 0x10000290, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 394 | `0x627f7a` | **FLOAT_DIV** | `(unique, 0x10000240, 4)` | `(unique, 0x10000288, 4), (unique, 0x10000228, 4)` | Floating-point division |
| | | | | | |
| 395 | `0x627f80` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000240, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x627f86` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000240, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x627f90` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000240, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x627f96` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000024c, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 399 | `0x627fa8` | **FLOAT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000254, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 400 | `0x627fb8` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000260, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x627fc4` | **BRANCH** | `` | `(ram, 0x628228, 1)` | Unconditional jump to target address |
| 402 | `0x627fc4` | **COPY** | `(unique, 0x100006af, 4)` | `(unique, 0x1000027c, 4)` | Direct copy/assignment of a value |
| 403 | `0x627fc4` | **COPY** | `(unique, 0x100006db, 4)` | `(unique, 0x100002fc, 4)` | Direct copy/assignment of a value |
| 404 | `0x627fc4` | **COPY** | `(unique, 0x10000707, 4)` | `(unique, 0x10000308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x627fc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x627fcb` | **CBRANCH** | `` | `(ram, 0x627fdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x627fcd` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 408 | `0x627fcd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x627fcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x627fd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xeb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 411 | `0x627fd6` | **CBRANCH** | `` | `(ram, 0x627fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x627fd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xe8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x627fdd` | **CBRANCH** | `` | `(ram, 0x627fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x627fdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x627fe2` | **CBRANCH** | `` | `(ram, 0x6280b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x627fe8` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x1000068f, 4), (const, 0x58c, 4)` | Integer addition |
| 417 | `0x627fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 418 | `0x627fe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x627ff2` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 420 | `0x627ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x627ff2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x627ff5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x627ff5` | **FLOAT_MULT** | `(unique, 0x10000319, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 424 | `0x627ff5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x627ffc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x627ffc` | **FLOAT_MULT** | `(unique, 0x100003ed, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 427 | `0x627ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x627fff` | **FLOAT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x100003ed, 4), (unique, 0x10000319, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x628005` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 430 | `0x628005` | **FLOAT_MULT** | `(unique, 0x100003e1, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 431 | `0x628007` | **FLOAT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x100003e1, 4), (unique, 0x10000321, 4)` | Floating-point addition |
| | | | | | |
| 432 | `0x628011` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032d, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 433 | `0x628014` | **CBRANCH** | `` | `(ram, 0x628092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x62801a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x62801a` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 436 | `0x62801a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x628021` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x628021` | **FLOAT_MULT** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 439 | `0x628021` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x628024` | **FLOAT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003c1, 4), (unique, 0x100003b5, 4)` | Floating-point addition |
| | | | | | |
| 441 | `0x62802a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 442 | `0x62802a` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x62802c` | **FLOAT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x100003cd, 4), (unique, 0x100003ad, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x62802e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x62802e` | **FLOAT_SUB** | `(unique, 0x10000399, 4)` | `(unique, 0xa900, 4), (unique, 0x100003a1, 4)` | Floating-point subtraction |
| 446 | `0x62802e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x628031` | **FLOAT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x10000399, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 448 | `0x628037` | **FLOAT_DIV** | `(unique, 0x10000349, 4)` | `(unique, 0x10000391, 4), (unique, 0x1000032d, 4)` | Floating-point division |
| | | | | | |
| 449 | `0x62803d` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 450 | `0x628043` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x62804d` | **FLOAT_MULT** | `(unique, 0x10000369, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000349, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x628053` | **FLOAT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x10000355, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x628069` | **FLOAT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x1000035d, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 454 | `0x628079` | **FLOAT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x10000369, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 455 | `0x62808d` | **BRANCH** | `` | `(ram, 0x628234, 1)` | Unconditional jump to target address |
| 456 | `0x62808d` | **COPY** | `(unique, 0x1000069b, 4)` | `(unique, 0x10000385, 4)` | Direct copy/assignment of a value |
| 457 | `0x62808d` | **COPY** | `(unique, 0x100006c7, 4)` | `(unique, 0x10000405, 4)` | Direct copy/assignment of a value |
| 458 | `0x62808d` | **COPY** | `(unique, 0x100006f3, 4)` | `(unique, 0x10000411, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x6280a0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x6280a4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x6280a8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x6280ac` | **BRANCH** | `` | `(ram, 0x628234, 1)` | Unconditional jump to target address |
| 463 | `0x6280ac` | **COPY** | `(unique, 0x1000069f, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 464 | `0x6280ac` | **COPY** | `(unique, 0x100006cb, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 465 | `0x6280ac` | **COPY** | `(unique, 0x100006f7, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x6280b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x6280b3` | **CBRANCH** | `` | `(ram, 0x6280c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x6280b5` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 469 | `0x6280b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x6280b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x6280b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xea, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 472 | `0x6280bd` | **CBRANCH** | `` | `(ram, 0x6280ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x6280bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xee, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 474 | `0x6280c3` | **CBRANCH** | `` | `(ram, 0x6280ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x6280c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x6280c8` | **CBRANCH** | `` | `(ram, 0x628188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x6280ce` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x1000068f, 4), (const, 0x58c, 4)` | Integer addition |
| 478 | `0x6280ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x6280ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x6280d8` | **INT_ADD** | `(unique, 0x100007d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x6280d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x6280d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6280db` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 484 | `0x6280db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x6280db` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 486 | `0x6280db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x6280e2` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 488 | `0x6280e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x6280e2` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 490 | `0x6280e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x6280e5` | **FLOAT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x100004b6, 4), (unique, 0x10000422, 4)` | Floating-point addition |
| | | | | | |
| 492 | `0x6280eb` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 493 | `0x6280eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x6280eb` | **FLOAT_MULT** | `(unique, 0x100004aa, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 495 | `0x6280eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x6280ee` | **FLOAT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x100004aa, 4), (unique, 0x1000042a, 4)` | Floating-point addition |
| | | | | | |
| 497 | `0x6280f0` | **FLOAT_NEG** | `(unique, 0x1000043e, 4)` | `(unique, 0x10000436, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 498 | `0x6280fa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000043e, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 499 | `0x6280fd` | **CBRANCH** | `` | `(ram, 0x628169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x628103` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 501 | `0x628107` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 502 | `0x628107` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x628107` | **FLOAT_MULT** | `(unique, 0x1000047e, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 504 | `0x628107` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x62810f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x628113` | **INT_ADD** | `(unique, 0x100007e7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 507 | `0x628113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x628113` | **FLOAT_MULT** | `(unique, 0x1000048a, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 509 | `0x628113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x628116` | **FLOAT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x1000048a, 4), (unique, 0x1000047e, 4)` | Floating-point addition |
| | | | | | |
| 511 | `0x62811c` | **INT_ADD** | `(unique, 0x100007eb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 512 | `0x62811c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 513 | `0x62811c` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 514 | `0x62811c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x62811f` | **FLOAT_ADD** | `(unique, 0x1000046a, 4)` | `(unique, 0x10000496, 4), (unique, 0x10000476, 4)` | Floating-point addition |
| | | | | | |
| 516 | `0x628121` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 517 | `0x628121` | **FLOAT_SUB** | `(unique, 0x10000462, 4)` | `(unique, 0xa900, 4), (unique, 0x1000046a, 4)` | Floating-point subtraction |
| 518 | `0x628121` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x628124` | **FLOAT_SUB** | `(unique, 0x1000045a, 4)` | `(unique, 0x10000462, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 520 | `0x62812a` | **FLOAT_DIV** | `(unique, 0x10000456, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000043e, 4)` | Floating-point division |
| | | | | | |
| 521 | `0x628138` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 522 | `0x628138` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x628138` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x628138` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x628138` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x628138` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x62813e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x628143` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 539 | `0x628148` | **CALL** | `(unique, 0x100007ef, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 540 | `0x628148` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x628148` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x628148` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x628148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x628148` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x628148` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x62814d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 557 | `0x628153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x628153` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x62815a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x62815a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x628164` | **BRANCH** | `` | `(ram, 0x628234, 1)` | Unconditional jump to target address |
| 562 | `0x628164` | **COPY** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 563 | `0x628164` | **COPY** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 564 | `0x628164` | **COPY** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x628177` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x62817b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x62817f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x628183` | **BRANCH** | `` | `(ram, 0x628234, 1)` | Unconditional jump to target address |
| 569 | `0x628183` | **COPY** | `(unique, 0x100006a7, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 570 | `0x628183` | **COPY** | `(unique, 0x100006d3, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 571 | `0x628183` | **COPY** | `(unique, 0x100006ff, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x628188` | **INT_ADD** | `(unique, 0x100007f3, 4)` | `(unique, 0x1000068f, 4), (const, 0x58c, 4)` | Integer addition |
| 573 | `0x628188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 574 | `0x628188` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x628192` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 576 | `0x628192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x628192` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x628195` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 579 | `0x628195` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x628195` | **FLOAT_MULT** | `(unique, 0x100004ee, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 581 | `0x628195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x62819c` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 583 | `0x62819c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x62819c` | **FLOAT_MULT** | `(unique, 0x1000057e, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 585 | `0x62819c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x62819f` | **FLOAT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x1000057e, 4), (unique, 0x100004ee, 4)` | Floating-point addition |
| | | | | | |
| 587 | `0x6281a5` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 588 | `0x6281a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x6281a5` | **FLOAT_MULT** | `(unique, 0x10000572, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 590 | `0x6281a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x6281a8` | **FLOAT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x10000572, 4), (unique, 0x100004f6, 4)` | Floating-point addition |
| | | | | | |
| 592 | `0x6281b2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000502, 4)` | Floating-point less-than |
| | | | | | |
| 593 | `0x6281b5` | **CBRANCH** | `` | `(ram, 0x62821a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 594 | `0x6281b5` | **COPY** | `(unique, 0x10000697, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 595 | `0x6281b5` | **COPY** | `(unique, 0x100006b7, 4)` | `(unique, 0x10000697, 4)` | Direct copy/assignment of a value |
| 596 | `0x6281b5` | **COPY** | `(unique, 0x100006c3, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 597 | `0x6281b5` | **COPY** | `(unique, 0x100006e3, 4)` | `(unique, 0x100006c3, 4)` | Direct copy/assignment of a value |
| 598 | `0x6281b5` | **COPY** | `(unique, 0x100006ef, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 599 | `0x6281b5` | **COPY** | `(unique, 0x1000070f, 4)` | `(unique, 0x100006ef, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x6281bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 601 | `0x6281bf` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 602 | `0x6281bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x6281bf` | **FLOAT_MULT** | `(unique, 0x10000546, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 604 | `0x6281bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x6281c6` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 606 | `0x6281c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 607 | `0x6281c6` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 608 | `0x6281c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x6281c9` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000546, 4)` | Floating-point addition |
| | | | | | |
| 610 | `0x6281cf` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 611 | `0x6281cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x6281cf` | **FLOAT_MULT** | `(unique, 0x1000055e, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 613 | `0x6281cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x6281d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 615 | `0x6281d7` | **FLOAT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x1000055e, 4), (unique, 0x1000053e, 4)` | Floating-point addition |
| | | | | | |
| 616 | `0x6281d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x6281d9` | **FLOAT_SUB** | `(unique, 0x1000052a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000532, 4)` | Floating-point subtraction |
| 618 | `0x6281d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x6281dc` | **FLOAT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x1000052a, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 620 | `0x6281e2` | **FLOAT_DIV** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000522, 4), (unique, 0x10000502, 4)` | Floating-point division |
| | | | | | |
| 621 | `0x6281f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 622 | `0x6281f0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6281f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6281f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6281f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6281f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 637 | `0x6281f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 638 | `0x6281fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 639 | `0x628200` | **CALL** | `(unique, 0x10000813, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 640 | `0x628200` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x628200` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x628200` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x628200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x628200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x628200` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x628205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 657 | `0x62820b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 658 | `0x62820b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x628212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x628212` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 661 | `0x628218` | **BRANCH** | `` | `(ram, 0x628230, 1)` | Unconditional jump to target address |
| 662 | `0x628218` | **COPY** | `(unique, 0x100006ab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 663 | `0x628218` | **COPY** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 664 | `0x628218` | **COPY** | `(unique, 0x10000703, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 665 | `0x628235` | **CALL** | `` | `(ram, 0x405af8, 8)` | Direct function call |
| 666 | `0x628235` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 667 | `0x628235` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x628235` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 669 | `0x628235` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x628235` | **MULTIEQUAL** | `(unique, 0x100006bb, 4)` | `(unique, 0x1000069b, 4), (unique, 0x1000069f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x628235` | **MULTIEQUAL** | `(unique, 0x100006e7, 4)` | `(unique, 0x100006c7, 4), (unique, 0x100006cb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x628235` | **MULTIEQUAL** | `(unique, 0x10000713, 4)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000385, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x628235` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x628235` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000405, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x628235` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x628235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000411, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x628235` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x628235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000035d, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x628235` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x628235` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000369, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x628235` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006bb, 4)` | Direct copy/assignment of a value |
| 699 | `0x628235` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100006e7, 4)` | Direct copy/assignment of a value |
| 700 | `0x628235` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000713, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x628345` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 702 | `0x628345` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |

---

[Next part →](pcode_2.md)