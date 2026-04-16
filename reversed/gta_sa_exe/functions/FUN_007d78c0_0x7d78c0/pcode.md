# P-code Listing: `FUN_007d78c0`

> **Function:** `FUN_007d78c0` | **Entry:** `0x7d78c0` | **Total ops:** 111

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d78c6` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7d78c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d78c6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x7d78c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7d78cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d78ce` | **CBRANCH** | `` | `(ram, 0x7d7925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d78d0` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000a0, 4), (const, 0x9, 4)` | Integer addition |
| 7 | `0x7d78d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7d78d0` | **CAST** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x7d78d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d78d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7d78d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7d78da` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7d78dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d78df` | **CBRANCH** | `` | `(ram, 0x7d78fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d78e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7d78e3` | **CBRANCH** | `` | `(ram, 0x7d7981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7d78e9` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x7d78e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7d78e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7d78e9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7d78e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7d78ec` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x7d78ec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d78f0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7d78f3` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 26 | `0x7d78f5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x7d78f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7d78f6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x7d78f9` | **CBRANCH** | `` | `(ram, 0x7d78e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7d78fd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x7d78fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7d7900` | **CBRANCH** | `` | `(ram, 0x7d7981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7d7904` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x7d7904` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7d7904` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7d7904` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7d7904` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d7907` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x7d7907` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d790d` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 41 | `0x7d790f` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 42 | `0x7d790f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d7910` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 44 | `0x7d7915` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7d7917` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Integer addition |
| | | | | | |
| 46 | `0x7d791a` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 47 | `0x7d791c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x7d791c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7d791d` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 50 | `0x7d791d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 51 | `0x7d791d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7d7920` | **CBRANCH** | `` | `(ram, 0x7d7904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7d7920` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7d7924` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x7d7925` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7d7928` | **CBRANCH** | `` | `(ram, 0x7d7981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7d792a` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (const, 0x9, 4)` | Integer addition |
| 58 | `0x7d792a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7d792a` | **CAST** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 60 | `0x7d792a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7d792d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7d792d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7d7930` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x7d7933` | **CBRANCH** | `` | `(ram, 0x7d7959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7d7935` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| 66 | `0x7d7935` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d7939` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7d793d` | **CBRANCH** | `` | `(ram, 0x7d7981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7d793d` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7d7941` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d7941` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7d7941` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7d7941` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7d7941` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7d7948` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7d7949` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 77 | `0x7d794b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7d794c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 79 | `0x7d794e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7d794f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x7d7951` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x7d7951` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7d7952` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 84 | `0x7d7954` | **CBRANCH** | `` | `(ram, 0x7d7941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7d7954` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7d7958` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x7d7959` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 88 | `0x7d795d` | **INT_NOTEQUAL** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x7d795f` | **CBRANCH** | `` | `(ram, 0x7d7981, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7d795f` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7d795f` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7d795f` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7d7963` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000067, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x7d7963` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7d7963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d7966` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x10000067, 4), (const, 0xffffffff, 4)` | Integer addition |
| 97 | `0x7d7966` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7d796c` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 99 | `0x7d796e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000067, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 100 | `0x7d796e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d796f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 102 | `0x7d7974` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x7d7976` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7d7979` | **INT_SUB** | `(register, 0x8, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Integer subtraction |
| | | | | | |
| 105 | `0x7d797b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000063, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7d797c` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000067, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 107 | `0x7d797c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 108 | `0x7d797c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7d797f` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7d7983` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |