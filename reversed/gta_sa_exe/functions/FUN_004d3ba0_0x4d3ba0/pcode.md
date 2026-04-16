# P-code Listing: `FUN_004d3ba0`

> **Function:** `FUN_004d3ba0` | **Entry:** `0x4d3ba0` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char * | char | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ba8` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xb4ea28, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4d3bab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4d3bab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4d3bab` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0x8aa5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d3bb1` | **INT_NOTEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4d3bb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4d3bb3` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x8aa5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4d3bb9` | **CBRANCH** | `` | `(ram, 0x4d3bd0, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d3bb9` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d3bb9` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4d3bb9` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4d3bb9` | **COPY** | `(unique, 0x100000b4, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d3bc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d3bc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x4d3bc3` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000a8, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4d3bc6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4d3bd8` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x100000ac, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x4d3bdb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000004f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x4d3bdb` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x8aa5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4d3be3` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | Integer subtraction |
| 20 | `0x4d3be3` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d3be3` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 22 | `0x4d3be3` | **CAST** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d3be5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x4d3be5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d3be5` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(unique, 0x100000b0, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4d3be7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d3be7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 28 | `0x4d3be7` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4d3bea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d3beb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4d3bed` | **CBRANCH** | `` | `(ram, 0x4d3be5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d3bf3` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x8aa5b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x4d3bf6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000073, 4)` | Integer addition |
| 34 | `0x4d3bf6` | **INT_SUB** | `(unique, 0x10000073, 4)` | `(register, 0x18, 4), (unique, 0x100000c0, 4)` | Integer subtraction |
| 35 | `0x4d3bf6` | **CAST** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 36 | `0x4d3bf6` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4d3bf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 38 | `0x4d3bf8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4d3bf8` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x4d3bfa` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d3bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x4d3bfa` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x4d3bfd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4d3bfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4d3c00` | **CBRANCH** | `` | `(ram, 0x4d3bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4d3c0f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x4d3c17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 48 | `0x4d3c17` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4d3c17` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8aa5c8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d3c17` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 51 | `0x4d3c17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4), (unique, 0x10000077, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4d3c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 53 | `0x4d3c1a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d3c1a` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x8aa5cc, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d3c1a` | **INT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 56 | `0x4d3c1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4), (unique, 0x1000007f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4d3c1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 58 | `0x4d3c1d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4d3c1d` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x8aa5d4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d3c1d` | **INT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 61 | `0x4d3c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000087, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4d3c20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x6d00, 4)` | Direct function call |
| 63 | `0x4d3c20` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4d3c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x4d3c25` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d3c25` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x8aa5d0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d3c25` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 68 | `0x4d3c25` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4d3c2b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x4d3c2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 71 | `0x4d3c2f` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4d3c39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x4d3c3b` | **CBRANCH** | `` | `(ram, 0x4d3c57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4d3c3d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4d3c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4d3c40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4d3c40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4d3c40` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4d3c40` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x8aa5d0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d3c40` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 81 | `0x4d3c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4d3c43` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 83 | `0x4d3c43` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4d3c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (register, 0x...` | Store value to memory address |
| 85 | `0x4d3c43` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d3c43` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4d3c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4d3c46` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x8aa5d0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d3c46` | **INT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer multiplication |
| 90 | `0x4d3c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000009f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4d3c49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 92 | `0x4d3c49` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4d3c49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4)` | Load value from memory address |
| 94 | `0x4d3c49` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4d3c4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 96 | `0x4d3c4d` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (const, 0x18, 4)` | Integer addition |
| 97 | `0x4d3c4d` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 98 | `0x4d3c4d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4d3c50` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 100 | `0x4d3c52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x4d3c52` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x4d3c55` | **CBRANCH** | `` | `(ram, 0x4d3c40, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4d3c57` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4d3c5c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x4d3c68` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x91, 4)` | Signed integer less-than (<) |
| 106 | `0x4d3c68` | **CBRANCH** | `` | `(ram, 0x4d3c77, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4d3c6d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x4d3c70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4d3c70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x4d3c70` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(register, 0x0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4d3c70` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0x8aa5a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x4d3c77` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 113 | `0x4d3c77` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(register, 0x0, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x4d3c7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x4d3c7a` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |