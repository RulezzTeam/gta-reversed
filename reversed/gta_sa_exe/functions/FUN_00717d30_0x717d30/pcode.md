_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00717d30`

> **Function:** `FUN_00717d30` | **Entry:** `0x717d30` | **Total ops:** 1360

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005a1d70` | `0x5a1d70` | — | [method.md](../FUN_005a1d70_0x5a1d70/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00542560` | `0x542560` | — | [method.md](../FUN_00542560_0x542560/method.md) | No |
| `FUN_00717860` | `0x717860` | — | [method.md](../FUN_00717860_0x717860/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717d30` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x717d38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848c26, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x717d3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x717d3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x717d3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x717d3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x717d3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x717d4d` | **INT_ADD** | `(unique, 0x100007ec, 4)` | `(unique, 0x100007e8, 4), (const, 0x79, 4)` | Integer addition |
| 8 | `0x717d4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x717d4d` | **CAST** | `(unique, 0x100007e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x717d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x717d50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x717d53` | **CBRANCH** | `` | `(ram, 0x717f7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x717d53` | **COPY** | `(unique, 0x100007e4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x717d5e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x717d60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x717d62` | **CBRANCH** | `` | `(ram, 0x717d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x717d64` | **INT_ADD** | `(unique, 0x100007f4, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x717d64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x717d67` | **BRANCH** | `` | `(ram, 0x717d6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x717d69` | **PTRSUB** | `(unique, 0x100007f0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x717d69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x717d6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x717d6e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x717d6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x717d71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x717d71` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x717d71` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x717d77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x717d77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x717d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x717d7a` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x717d7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x717d80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x717d82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x717d82` | **FLOAT_SUB** | `(unique, 0x10000117, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x717d82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x717d8a` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000117, 4), (unique, 0x10000117, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x717d8e` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000013f, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x717d90` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000010f, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x717d94` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000af, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x717d96` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (unique, 0x10000107, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x717d9e` | **FLOAT_SQRT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000d3, 4)` | Floating-point square root |
| | | | | | |
| 43 | `0x717da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x717da0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x717da6` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x717db0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000eb, 4), (unique, 0x100000f3, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x717db3` | **CBRANCH** | `` | `(ram, 0x717f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 48 | `0x717db3` | **COPY** | `(unique, 0x100007dc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x717dbf` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(ram, 0xb7449c, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x717dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x717dbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x717dc2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x717dc8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 54 | `0x717dc8` | **CBRANCH** | `` | `(ram, 0x717ddc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x717dca` | **INT_ADD** | `(unique, 0x100007fc, 4)` | `(ram, 0xb7449c, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x717dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x717dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x717dcd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x717dd0` | **INT_ADD** | `(unique, 0x10000800, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 60 | `0x717dd0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 61 | `0x717dd0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 62 | `0x717dd0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x717dd0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x717dd0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x717dd4` | **CBRANCH** | `` | `(ram, 0x717dd7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x717dd6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x717dd7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x717dd7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x717dda` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 70 | `0x717dda` | **CBRANCH** | `` | `(ram, 0x717dd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x717ddc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x717ddc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x717ddc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x717ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x717ddf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x717de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x717de5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x717deb` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000804, 4), (unique, 0x10000808, 4)` | Integer addition |
| 79 | `0x717deb` | **CAST** | `(unique, 0x10000804, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 80 | `0x717deb` | **CAST** | `(unique, 0x10000808, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x717ded` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 82 | `0x717ded` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x1000080c, 4)` | Integer addition |
| 83 | `0x717ded` | **CAST** | `(unique, 0x1000080c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x717df1` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 85 | `0x717df5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 86 | `0x717df5` | **CBRANCH** | `` | `(ram, 0x717f70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x717df5` | **COPY** | `(unique, 0x100007e0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x717e00` | **INT_ADD** | `(unique, 0x10000814, 4)` | `(unique, 0x10000810, 4), (const, 0x79, 4)` | Integer addition |
| 89 | `0x717e00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 90 | `0x717e00` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x717e00` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x717e00` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x717e00` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x717e00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x717e00` | **COPY** | `(unique, 0x100007d8, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 96 | `0x717e00` | **CAST** | `(unique, 0x10000810, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 97 | `0x717e00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x717e04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x717e04` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x717e04` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x717e04` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x717e04` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x717e04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x717e04` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x717e0a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000818, 4)` | Signed integer less-than (<) |
| 106 | `0x717e0a` | **CBRANCH** | `` | `(ram, 0x717e9f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x717e0a` | **CAST** | `(unique, 0x10000818, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x717e10` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x717e16` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x717e16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x717e16` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x717e16` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x717e16` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x717e16` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x717e16` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x717e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x717e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x717e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x717e1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 120 | `0x717e1b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x717e1b` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x717e1b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x717e1b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x717e1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x717e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x717e1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x717e1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x717e27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x717e29` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x717e31` | **CBRANCH** | `` | `(ram, 0x717e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x717e3f` | **CALL** | `(unique, 0x1000081c, 4)` | `(ram, 0x5a1d70, 8), (ram, 0x8cd674, 2), (const, 0x1, 4)` | Direct function call |
| 132 | `0x717e3f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x717e3f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x717e3f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x717e3f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x717e3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x717e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x717e3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x717e3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x717e3f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x717e44` | **BRANCH** | `` | `(ram, 0x717e48, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x717e46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x717e48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x717e48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x717e48` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x717e48` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x717e48` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x717e48` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x717e48` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x717e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x717e48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x717e4a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x717e4e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 154 | `0x717e4e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x717e4e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x717e4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x717e4e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x717e4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x717e50` | **CBRANCH** | `` | `(ram, 0x717e90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x717e52` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(unique, 0x10000820, 4), (const, 0x14, 4)` | Integer addition |
| 161 | `0x717e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x717e52` | **CAST** | `(unique, 0x10000820, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 163 | `0x717e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x717e55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x717e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x717e58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x717e5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x717e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x717e5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x717e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x717e60` | **CBRANCH** | `` | `(ram, 0x717e73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x717e62` | **INT_ADD** | `(unique, 0x10000840, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 173 | `0x717e62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 174 | `0x717e62` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x717e62` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x717e62` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x717e62` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x717e62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x717e62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x717e65` | **INT_ADD** | `(unique, 0x10000848, 4)` | `(unique, 0x10000844, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x717e65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x717e65` | **CAST** | `(unique, 0x10000844, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 183 | `0x717e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x717e68` | **INT_ADD** | `(unique, 0x1000084c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 185 | `0x717e68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 186 | `0x717e68` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x717e68` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x717e68` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x717e68` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x717e68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x717e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x717e6b` | **INT_ADD** | `(unique, 0x10000854, 4)` | `(unique, 0x10000850, 4), (const, 0x14, 4)` | Integer addition |
| 193 | `0x717e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x717e6b` | **CAST** | `(unique, 0x10000850, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 195 | `0x717e6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x717e6e` | **INT_ADD** | `(unique, 0x10000858, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 197 | `0x717e6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 198 | `0x717e6e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x717e6e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x717e6e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x717e6e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x717e6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x717e6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x717e71` | **BRANCH** | `` | `(ram, 0x717e7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x717e73` | **INT_ADD** | `(unique, 0x1000082c, 4)` | `(unique, 0x10000828, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x717e73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 207 | `0x717e73` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x717e73` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x717e73` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x717e73` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x717e73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x717e73` | **CAST** | `(unique, 0x10000828, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 213 | `0x717e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x717e76` | **INT_ADD** | `(unique, 0x10000834, 4)` | `(unique, 0x10000830, 4), (const, 0x8, 4)` | Integer addition |
| 215 | `0x717e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 216 | `0x717e76` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x717e76` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x717e76` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x717e76` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x717e76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x717e76` | **CAST** | `(unique, 0x10000830, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 222 | `0x717e76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x717e79` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(unique, 0x10000838, 4), (const, 0xc, 4)` | Integer addition |
| 224 | `0x717e79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 225 | `0x717e79` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x717e79` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x717e79` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x717e79` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x717e79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x717e79` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 231 | `0x717e79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x717e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 233 | `0x717e7c` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x717e7c` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x717e7c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x717e7c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x717e7c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 238 | `0x717e7f` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 239 | `0x717e7f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x717e7f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x717e7f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x717e7f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x717e7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x717e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x717e7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x717e7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x717e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x717e89` | **INT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x1000085c, 4), (const, 0x13c, 4)` | Integer addition |
| 249 | `0x717e89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 250 | `0x717e89` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x717e89` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x717e89` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x717e89` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x717e89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x717e89` | **CAST** | `(unique, 0x1000085c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 256 | `0x717e89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x717e90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x717e90` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x717e90` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x717e90` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x717e90` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x717e90` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x717e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x717e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x717e90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x717e90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x717e93` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 268 | `0x717e94` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x717e99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000864, 4)` | Signed integer less-than (<) |
| 270 | `0x717e99` | **CBRANCH** | `` | `(ram, 0x717e16, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 271 | `0x717e99` | **CAST** | `(unique, 0x10000864, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x717e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x717e9f` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x717e9f` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x717e9f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x717e9f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x717e9f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x717e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x717e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x717e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x717e9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x717ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x717ea5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000868, 4), (unique, 0x1000086c, 4)` | Integer addition |
| 284 | `0x717ea5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x717ea5` | **CAST** | `(unique, 0x10000868, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 286 | `0x717ea5` | **CAST** | `(unique, 0x1000086c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x717eab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x717eaf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 289 | `0x717eaf` | **CBRANCH** | `` | `(ram, 0x717f70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x717eb5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x717eb5` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x717eb5` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x717eb5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x717eb5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x717eb5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x717eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x717eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x717eb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x717eba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x17c, 4)` | Direct function call |
| 300 | `0x717eba` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x717eba` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x717eba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x717eba` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x717eba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x717eba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x717eba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x717eba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x717ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x717ec8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x717ed0` | **CBRANCH** | `` | `(ram, 0x717ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x717ede` | **CALL** | `(unique, 0x10000870, 4)` | `(ram, 0x5a1d70, 8), (ram, 0x8cd678, 2), (const, 0x1, 4)` | Direct function call |
| 312 | `0x717ede` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x717ede` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x717ede` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x717ede` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x717ede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x717ede` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x717ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x717ede` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x717ede` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x717ee3` | **BRANCH** | `` | `(ram, 0x717ee7, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x717ee5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x717ee7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x717ee7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x717ee7` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x717ee7` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x717ee7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x717ee7` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x717ee7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x717ee7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x717ee7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x717ee7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x717eea` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000874, 4), (register, 0x1c, 4)` | Integer addition |
| 334 | `0x717eea` | **CAST** | `(unique, 0x10000874, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x717eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 336 | `0x717eec` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x717eec` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x717eec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x717eec` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x717eec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x717eec` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Integer addition |
| 342 | `0x717eec` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000624, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x717ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x717ef3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x717ef6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000878, 4), (register, 0x1c, 4)` | Integer addition |
| 346 | `0x717ef6` | **CAST** | `(unique, 0x10000878, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x717ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 348 | `0x717ef8` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Integer addition |
| 349 | `0x717ef8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000634, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x717eff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x717f01` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x717f05` | **CBRANCH** | `` | `(ram, 0x717f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x717f07` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x1000087c, 4), (const, 0x14, 4)` | Integer addition |
| 354 | `0x717f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x717f07` | **CAST** | `(unique, 0x1000087c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 356 | `0x717f07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x717f0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x717f0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x717f0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x717f0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x717f0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x717f12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x717f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x717f15` | **CBRANCH** | `` | `(ram, 0x717f28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x717f17` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 366 | `0x717f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 367 | `0x717f17` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x717f17` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x717f17` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x717f17` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x717f17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x717f17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x717f1a` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(unique, 0x100008a0, 4), (const, 0x14, 4)` | Integer addition |
| 374 | `0x717f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x717f1a` | **CAST** | `(unique, 0x100008a0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 376 | `0x717f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x717f1d` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 378 | `0x717f1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 379 | `0x717f1d` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x717f1d` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x717f1d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x717f1d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x717f1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x717f1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x717f20` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(unique, 0x100008ac, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x717f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x717f20` | **CAST** | `(unique, 0x100008ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 388 | `0x717f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x717f23` | **INT_ADD** | `(unique, 0x100008b4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 390 | `0x717f23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 391 | `0x717f23` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x717f23` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x717f23` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x717f23` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x717f23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x717f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x717f26` | **BRANCH** | `` | `(ram, 0x717f31, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x717f28` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(unique, 0x10000884, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x717f28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 400 | `0x717f28` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x717f28` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x717f28` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x717f28` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x717f28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x717f28` | **CAST** | `(unique, 0x10000884, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 406 | `0x717f28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x717f2b` | **INT_ADD** | `(unique, 0x10000890, 4)` | `(unique, 0x1000088c, 4), (const, 0x8, 4)` | Integer addition |
| 408 | `0x717f2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 409 | `0x717f2b` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x717f2b` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x717f2b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x717f2b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x717f2b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x717f2b` | **CAST** | `(unique, 0x1000088c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 415 | `0x717f2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x717f2e` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(unique, 0x10000894, 4), (const, 0xc, 4)` | Integer addition |
| 417 | `0x717f2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 418 | `0x717f2e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x717f2e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x717f2e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x717f2e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x717f2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x717f2e` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 424 | `0x717f2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x717f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x717f31` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x717f31` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x717f31` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x717f31` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x717f31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x717f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 432 | `0x717f34` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100008b8, 4), (register, 0x1c, 4)` | Integer addition |
| 433 | `0x717f34` | **CAST** | `(unique, 0x100008b8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x717f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 435 | `0x717f36` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Integer addition |
| 436 | `0x717f36` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000650, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x717f3e` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 438 | `0x717f3e` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x717f3e` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x717f3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x717f3e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x717f3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x717f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x717f3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x717f3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x717f43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x717f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x717f49` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100008bc, 4), (register, 0x1c, 4)` | Integer addition |
| 449 | `0x717f49` | **CAST** | `(unique, 0x100008bc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x717f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 451 | `0x717f4b` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Integer addition |
| 452 | `0x717f4b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000660, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x717f52` | **INT_ADD** | `(unique, 0x100008c4, 4)` | `(unique, 0x100008c0, 4), (const, 0x13c, 4)` | Integer addition |
| 454 | `0x717f52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 455 | `0x717f52` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x717f52` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x717f52` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x717f52` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x717f52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x717f52` | **CAST** | `(unique, 0x100008c0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 461 | `0x717f52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x717f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 463 | `0x717f59` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x717f59` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x717f59` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x717f59` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x717f59` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x717f59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x717f59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x717f59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x717f59` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x717f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x717f5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x717f65` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 475 | `0x717f66` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100008c8, 4), (unique, 0x100008cc, 4)` | Integer addition |
| 476 | `0x717f66` | **CAST** | `(unique, 0x100008c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 477 | `0x717f66` | **CAST** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x717f6a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 479 | `0x717f6a` | **CBRANCH** | `` | `(ram, 0x717eb5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x717f70` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(unique, 0x100008d0, 4), (const, 0x79, 4)` | Integer addition |
| 481 | `0x717f70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x717f70` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x717f70` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x717f70` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x717f70` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x717f70` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007dc, 4), (unique, 0x100007e0, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x717f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x717f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x717f70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x717f70` | **CAST** | `(unique, 0x100008d0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 491 | `0x717f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x717f73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 493 | `0x717f75` | **CBRANCH** | `` | `(ram, 0x71856d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x717f7b` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(unique, 0x100008d8, 4), (const, 0x7a, 4)` | Integer addition |
| 495 | `0x717f7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x717f7b` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x717f7b` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x717f7b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x717f7b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x717f7b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100007e4, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x717f7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x717f7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x717f7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x717f7b` | **CAST** | `(unique, 0x100008d8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 505 | `0x717f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x717f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x717f8c` | **CBRANCH** | `` | `(ram, 0x717fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x717f9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 509 | `0x717f9c` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x717f9c` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x717f9c` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x717f9c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x717f9c` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x717f9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x717f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x717f9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x717f9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 518 | `0x717fa5` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 519 | `0x717fa9` | **BRANCH** | `` | `(ram, 0x717fc0, 1)` | Unconditional jump to target address |
| 520 | `0x717fa9` | **COPY** | `(unique, 0x100007c4, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x717fb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 522 | `0x717fb3` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x717fb3` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x717fb3` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x717fb3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x717fb3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x717fb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x717fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x717fb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x717fb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x717fbc` | **COPY** | `(unique, 0x100007ce, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x717fc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 533 | `0x717fc0` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(unique, 0x100007c4, 10), (unique, 0x100007ce, 10)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x717fc0` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x717fc0` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x717fc0` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x717fc0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x717fc0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x717fc0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x717fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x717fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x717fc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x717fc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x717fc3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 545 | `0x717fc7` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x717fcf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 547 | `0x717fcf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 548 | `0x717fcf` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x717fcf` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x717fcf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x717fcf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x717fcf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x717fcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x717fd7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100008e0, 4)` | Signed integer less-than (<) |
| 555 | `0x717fd7` | **CBRANCH** | `` | `(ram, 0x718164, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x717fd7` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x717fdd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x717fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x717fe3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x717fe3` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x717fe3` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x717fe3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x717fe3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x717fe3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x717fe3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x717fe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x717fe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x717fe3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x717fe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x717fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x717fea` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 572 | `0x717fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x717ff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x717ff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 575 | `0x717ff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x717ff4` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 577 | `0x717ff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x717ffb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x717ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x717ffe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x717ffe` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 582 | `0x717ffe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 583 | `0x718005` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 584 | `0x718005` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x718005` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x718005` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x718005` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x718005` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x718005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x718005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x718005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x71800e` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x10000218, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x718014` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x100008e4, 4), (const, 0x7a, 4)` | Integer addition |
| 594 | `0x718014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x718014` | **CAST** | `(unique, 0x100008e4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 596 | `0x718014` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x718017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 598 | `0x718025` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000224, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x718037` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000230, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x718049` | **CBRANCH** | `` | `(ram, 0x718079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x71804f` | **FLOAT_NEG** | `(unique, 0x10000264, 4)` | `(unique, 0x10000240, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 602 | `0x71805d` | **FLOAT_NEG** | `(unique, 0x1000026c, 4)` | `(unique, 0x1000024c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 603 | `0x71806b` | **FLOAT_NEG** | `(unique, 0x10000274, 4)` | `(unique, 0x10000258, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 604 | `0x718079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 605 | `0x718079` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x718079` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000024c, 4), (unique, 0x1000026c, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x718079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000258, 4), (unique, 0x10000274, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x71807b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x71807d` | **CBRANCH** | `` | `(ram, 0x71814d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x718083` | **INT2FLOAT** | `(unique, 0x100002d8, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| | | | | | |
| 611 | `0x718087` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x71808e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 613 | `0x71808e` | **FLOAT_SUB** | `(unique, 0x10000280, 4)` | `(unique, 0x100002d8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 614 | `0x71808e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x718094` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x10000280, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 616 | `0x71809a` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x10000284, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x7180a4` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x10000218, 4), (unique, 0x10000288, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x7180aa` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000288, 4)` | Floating-point multiplication |
| | | | | | |
| 619 | `0x7180b4` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000230, 4), (unique, 0x10000288, 4)` | Floating-point multiplication |
| | | | | | |
| 620 | `0x7180ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 621 | `0x7180ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 622 | `0x7180bd` | **FLOAT_SUB** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000290, 4)` | Floating-point subtraction |
| | | | | | |
| 623 | `0x7180c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x7180c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 625 | `0x7180ca` | **FLOAT_SUB** | `(unique, 0x100002e0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000298, 4)` | Floating-point subtraction |
| | | | | | |
| 626 | `0x7180d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x7180d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 628 | `0x7180d5` | **FLOAT_SUB** | `(unique, 0x100002ec, 4)` | `(unique, 0xa900, 4), (unique, 0x100002a4, 4)` | Floating-point subtraction |
| | | | | | |
| 629 | `0x7180dd` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x6600, 4)` | Direct function call |
| 630 | `0x7180dd` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7180dd` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7180dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7180dd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7180dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7180dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7180dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7180dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x7180e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 639 | `0x7180e4` | **INT_ADD** | `(unique, 0x100008f0, 4)` | `(unique, 0x100008ec, 4), (const, 0x14, 4)` | Integer addition |
| 640 | `0x7180e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x7180e4` | **CAST** | `(unique, 0x100008ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 642 | `0x7180e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x7180eb` | **INT_ADD** | `(unique, 0x100008f4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 644 | `0x7180eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 645 | `0x7180eb` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7180eb` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7180eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7180eb` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7180eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7180eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x7180ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 652 | `0x7180f0` | **INT_ADD** | `(unique, 0x100008fc, 4)` | `(unique, 0x100008f8, 4), (const, 0x14, 4)` | Integer addition |
| 653 | `0x7180f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x7180f0` | **CAST** | `(unique, 0x100008f8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 655 | `0x7180f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x7180f7` | **INT_ADD** | `(unique, 0x10000900, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 657 | `0x7180f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 658 | `0x7180f7` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7180f7` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7180f7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7180f7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7180f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7180f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x7180fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 665 | `0x7180fc` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x10000904, 4), (const, 0x14, 4)` | Integer addition |
| 666 | `0x7180fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x7180fc` | **CAST** | `(unique, 0x10000904, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 668 | `0x7180fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x718103` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 670 | `0x718103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 671 | `0x718103` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x718103` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x718103` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x718103` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x718103` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x718103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x718106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 678 | `0x71810c` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x10000910, 4), (const, 0x44, 4)` | Integer addition |
| 679 | `0x71810c` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 680 | `0x71810c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x71810f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0xc, 4)` | Store value to memory address |
| 682 | `0x71810f` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x71810f` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x71810f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x71810f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x71810f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 687 | `0x718111` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(unique, 0x10000918, 4), (const, 0x48, 4)` | Integer addition |
| 688 | `0x718111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 689 | `0x718111` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x718111` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x718111` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x718111` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x718111` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x718111` | **CAST** | `(unique, 0x10000918, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 695 | `0x718111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x718114` | **INT_ADD** | `(unique, 0x10000924, 4)` | `(unique, 0x10000920, 4), (const, 0x4c, 4)` | Integer addition |
| 697 | `0x718114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 698 | `0x718114` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x718114` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x718114` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x718114` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x718114` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x718114` | **CAST** | `(unique, 0x10000920, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 704 | `0x718114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x718117` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 706 | `0x718119` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(unique, 0x10000928, 4), (const, 0x18, 4)` | Integer addition |
| 707 | `0x718119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x718119` | **CAST** | `(unique, 0x10000928, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 709 | `0x718119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x71811c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 711 | `0x71811e` | **CBRANCH** | `` | `(ram, 0x71813f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x718120` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 713 | `0x718120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x718120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x718123` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(unique, 0x10000934, 4), (const, 0x14, 4)` | Integer addition |
| 716 | `0x718123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x718123` | **CAST** | `(unique, 0x10000934, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 718 | `0x718123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x718126` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 720 | `0x718129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 721 | `0x71812c` | **CBRANCH** | `` | `(ram, 0x718137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x718130` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x4, 4)` | Direct function call |
| 723 | `0x718130` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x718130` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x718130` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x718130` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x718130` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x718130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x718130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x718130` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x718135` | **BRANCH** | `` | `(ram, 0x71813f, 1)` | Unconditional jump to target address |
| | | | | | |
| 732 | `0x71813a` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x4, 4)` | Direct function call |
| 733 | `0x71813a` | **INDIRECT** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x71813a` | **INDIRECT** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71813a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71813a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71813a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71813a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x71813a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x71813a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x71813f` | **MULTIEQUAL** | `(ram, 0x8cd674, 2)` | `(ram, 0x8cd674, 2), (ram, 0x8cd674, 2), (ram, 0x8cd674, 2)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x71813f` | **MULTIEQUAL** | `(ram, 0x8cd678, 2)` | `(ram, 0x8cd678, 2), (ram, 0x8cd678, 2), (ram, 0x8cd678, 2)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x71813f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x71813f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x71813f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)