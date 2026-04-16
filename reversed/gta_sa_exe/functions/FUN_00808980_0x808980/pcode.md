# P-code Listing: `FUN_00808980`

> **Function:** `FUN_00808980` | **Entry:** `0x808980` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ed0f0` | `0x7ed0f0` | — | [method.md](../FUN_007ed0f0_0x7ed0f0/method.md) | No |
| `FUN_007ecd00` | `0x7ecd00` | — | [method.md](../FUN_007ecd00_0x7ecd00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint[3] | uint[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808980` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x808980` | **COPY** | `(unique, 0x10000149, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x808983` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x808997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x8, 4), (const, 0x3, 4), (re...` | Direct function call |
| 4 | `0x808997` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x808997` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x808997` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x808997` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x808997` | **COPY** | `(unique, 0x1000014d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x80899f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x8089a1` | **CBRANCH** | `` | `(ram, 0x808aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8089ab` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x8089b0` | **CBRANCH** | `` | `(ram, 0x808a7f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x8089bb` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 14 | `0x8089bb` | **CBRANCH** | `` | `(ram, 0x808a7f, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x8089cd` | **INT_NOTEQUAL** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x8089cf` | **CBRANCH** | `` | `(ram, 0x808a34, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 17 | `0x8089cf` | **MULTIEQUAL** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x8089cf` | **MULTIEQUAL** | `(unique, 0x100000bc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8089cf` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x8089d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x8089d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x8089e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed0f0, 8), (unique, 0x10000149, 4), (unique, 0x7...` | Direct function call |
| 23 | `0x8089e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000b8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8089e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000bc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8089e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x8089e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x8089ea` | **CBRANCH** | `` | `(ram, 0x808aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x8089f0` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x8089f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x8089f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x8089f3` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000114, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x8089f5` | **CBRANCH** | `` | `(ram, 0x808a07, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 33 | `0x8089f5` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x8089fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x8089fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 36 | `0x8089fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x8089fe` | **CBRANCH** | `` | `(ram, 0x808a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x808a00` | **LOAD** | `(unique, 0x10000159, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x808a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x808a00` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x808a0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecd00, 8), (unique, 0x10000149, 4), (stack, 0x8, 4)` | Direct function call |
| 42 | `0x808a0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x808a0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x808a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x808a15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x808a15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x808a15` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x808a15` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x808a15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x808a17` | **CBRANCH** | `` | `(ram, 0x808aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x808a2a` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xfffffff4, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x808a2c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 53 | `0x808a34` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x808a34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x808a34` | **COPY** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x808a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x808a37` | **INT_EQUAL** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x808a39` | **CBRANCH** | `` | `(ram, 0x808a5a, 1), (unique, 0x100000cc, 1)` | Conditional branch based on boolean condition |
| 59 | `0x808a39` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x808a39` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000b8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x808a39` | **MULTIEQUAL** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000bc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x808a39` | **MULTIEQUAL** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000dd, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x808a3b` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x808a3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x808a3b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x808a3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x808a40` | **CBRANCH** | `` | `(ram, 0x808a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x808a42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x808a42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x808a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x808a4a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000014d, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 72 | `0x808a4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000cd, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x808a4a` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000d1, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x808a4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000d9, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x808a4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x808a51` | **CBRANCH** | `` | `(ram, 0x808aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x808a53` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x808a53` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000cd, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x808a53` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000d1, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x808a53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000d9, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x808a53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x808a53` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x808a5b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x808a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 85 | `0x808a63` | **LOAD** | `(unique, 0x10000155, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x808a63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x808a63` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x808a66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x808a68` | **CBRANCH** | `` | `(ram, 0x808a07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x808a6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x808a6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x808a6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000114, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x808a78` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000149, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 94 | `0x808a78` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x808a78` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x808a78` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x808a7d` | **BRANCH** | `` | `(ram, 0x808a15, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x808a84` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x808a8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 100 | `0x808a8c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x808a8c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x808a8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x808a91` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x808a91` | **PTRADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000013d, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x808a9a` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x10000131, 4)` | Direct function call |
| 106 | `0x808a9a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x808a9a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x808a9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x808a9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x808aa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x808aa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x808aa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x808aaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x808aaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x808aaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |