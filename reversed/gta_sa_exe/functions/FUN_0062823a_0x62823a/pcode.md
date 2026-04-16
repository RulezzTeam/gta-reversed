# P-code Listing: `FUN_0062823a`

> **Function:** `FUN_0062823a` | **Entry:** `0x62823a` | **Total ops:** 106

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
| `FUN_00742300` | `0x742300` | — | [method.md](../FUN_00742300_0x742300/method.md) | No |
| `FUN_005df340` | `0x5df340` | — | [method.md](../FUN_005df340_0x5df340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62823a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 1 | `0x62823d` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x1c, 4), (const, 0x528, 4)` | Integer addition |
| 2 | `0x62823d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3 | `0x62823d` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x62823d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x628243` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 6 | `0x628243` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x628243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x628246` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 9 | `0x628251` | **CBRANCH** | `` | `(ram, 0x62829e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x628253` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x14, 4), (const, 0x3c, 4)` | Integer addition |
| 11 | `0x628253` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x628253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x628256` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 14 | `0x628261` | **CBRANCH** | `` | `(ram, 0x62829e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x628263` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x14, 4), (const, 0x40, 4)` | Integer addition |
| 16 | `0x628263` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x628263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x628266` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 19 | `0x628271` | **CBRANCH** | `` | `(ram, 0x62829e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x628273` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 21 | `0x628273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x628273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x628276` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x62827b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x628288` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x62828c` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x628299` | **BRANCH** | `` | `(ram, 0x628327, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x62829e` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 29 | `0x62829e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x62829e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6282a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x6282a3` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 33 | `0x6282a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6282a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6282a6` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x14, 4), (const, 0x3c, 4)` | Integer addition |
| 36 | `0x6282a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6282a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6282a9` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x14, 4), (const, 0x40, 4)` | Integer addition |
| 39 | `0x6282a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6282a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6282b8` | **CBRANCH** | `` | `(ram, 0x6282fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6282ba` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x6282ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x6282ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6282bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x6282bf` | **CBRANCH** | `` | `(ram, 0x6282d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6282c3` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 48 | `0x6282c3` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6282c3` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6282c3` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6282c3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x6282c8` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x6282c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6282c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6282cf` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 56 | `0x6282cf` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6282cf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6282cf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6282cf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x6282d4` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x6282d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6282d4` | **MULTIEQUAL** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (ram, 0x8d2e90, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6282d4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6282d4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6282d4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6282d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6282d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x6282dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x6282e2` | **CALL** | `(unique, 0x100000dd, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 70 | `0x6282e2` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6282e2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6282e2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6282e2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6282e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6282e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x6282ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6282ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6282f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6282f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x6282fe` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x14, 4), (const, 0x34, 4)` | Integer addition |
| 81 | `0x6282fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6282fe` | **MULTIEQUAL** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (ram, 0x8d2e90, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6282fe` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6282fe` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6282fe` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6282fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x628306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x628327` | **MULTIEQUAL** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (ram, 0x8d2e90, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x628327` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x628327` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x628327` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x628327` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x628327` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x628328` | **CALL** | `` | `(ram, 0x742300, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 95 | `0x628328` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x628328` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x628328` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x628328` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x628339` | **CALL** | `` | `(ram, 0x5df340, 8), (ram, 0x8d2e90, 2), (const, 0x0, 4)` | Direct function call |
| 100 | `0x628339` | **INDIRECT** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x628339` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x628339` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x628339` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x628345` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x628345` | **COPY** | `(ram, 0x8d2e90, 2)` | `(ram, 0x8d2e90, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |