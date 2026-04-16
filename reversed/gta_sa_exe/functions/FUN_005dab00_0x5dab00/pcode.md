# P-code Listing: `FUN_005dab00`

> **Function:** `FUN_005dab00` | **Entry:** `0x5dab00` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dab0a` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x14, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x5dab14` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000000c, 4)` | Floating-point less-than |
| | | | | | |
| 2 | `0x5dab17` | **CBRANCH** | `` | `(ram, 0x5dab27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5dab19` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(const, 0x3f800000, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x5dab25` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(const, 0x3f800000, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x5dab27` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(stack, 0x18, 4), (unique, 0x1000001c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5dab27` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(stack, 0x14, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5dab31` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000017c, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x5dab3c` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000014, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x5dab44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 10 | `0x5dab44` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x5dab48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 12 | `0x5dab48` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x1000017c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x5dab4a` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (unique, 0x1000015c, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x5dab4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 15 | `0x5dab4e` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x5dab50` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x1000014c, 4), (unique, 0x10000138, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x5dab52` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000144, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x5dab56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5dab56` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 20 | `0x5dab56` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5dab5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5dab5b` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000017c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x5dab5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5dab5e` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x5dab62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5dab62` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x5dab62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5dab65` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000c8, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x5dab67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x5dab67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5dab6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5dab6a` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x5dab6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5dab6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5dab6f` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000017c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x5dab6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5dab72` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100001bc, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x5dab76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5dab76` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x5dab76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5dab79` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x5dab7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 43 | `0x5dab7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5dab7f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |