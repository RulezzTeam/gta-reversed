# P-code Listing: `FUN_00689640`

> **Function:** `FUN_00689640` | **Entry:** `0x689640` | **Total ops:** 496

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_006803a0` | `0x6803a0` | — | [method.md](../FUN_006803a0_0x6803a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x689646` | **INT_ADD** | `(unique, 0x100003a2, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x689646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x689646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x689649` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x689650` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 5 | `0x689650` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x689650` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x689650` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x689650` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x689650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x689656` | **CBRANCH** | `` | `(ram, 0x689732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x68965c` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x68965c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x68965c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x68965f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x689661` | **CBRANCH** | `` | `(ram, 0x689668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x689663` | **INT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x689663` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x689666` | **BRANCH** | `` | `(ram, 0x68966b, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x689668` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x689668` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x68966b` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x68966b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x68966b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x68966b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x68966e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x689670` | **CBRANCH** | `` | `(ram, 0x689677, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x689672` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x689672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x689675` | **BRANCH** | `` | `(ram, 0x68967a, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x689677` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x689677` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x68967a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x68967a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x68967a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x68967d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x68967d` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x68967d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x689680` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x689680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x689683` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x689683` | **FLOAT_SUB** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x689683` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x689686` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x689688` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 45 | `0x689688` | **FLOAT_SUB** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x68969a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 47 | `0x68969a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x68969a` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x68969a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x68969f` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 51 | `0x68969f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x68969f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6896a2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 54 | `0x6896ad` | **CBRANCH** | `` | `(ram, 0x6896ce, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6896af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 56 | `0x6896af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6896af` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6896af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6896b4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x6896bb` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 61 | `0x6896bf` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000009f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6896c5` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x6896cb` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 64 | `0x6896cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 65 | `0x6896cb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6896cb` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6896cb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6896cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6896ce` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 70 | `0x6896ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6896ce` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6896ce` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6896ce` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6896ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6896d1` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 76 | `0x6896d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6896d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6896d8` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x6896d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6896d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6896db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x6896dd` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x10000077, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x6896e7` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000063, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6896ed` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0x10000047, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6896f1` | **CBRANCH** | `` | `(ram, 0x6896f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6896f3` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x6896f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6896f6` | **BRANCH** | `` | `(ram, 0x6896fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x6896f8` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x6896f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6896fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x6896fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x6896fd` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ab, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x689709` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x689709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x68970c` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b7, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x689714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x689714` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x68971b` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0xa900, 4), (unique, 0x100000bf, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x68971d` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x68971d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x689720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 103 | `0x689720` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x689720` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x689720` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x689722` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 107 | `0x689722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 108 | `0x689722` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x689722` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x689722` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x689722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x68972f` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 113 | `0x68972f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 114 | `0x68972f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x68972f` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x68972f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x68972f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x689732` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x689732` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x689732` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x689732` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x689732` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x689732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x689732` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x689732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x689736` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 127 | `0x68973c` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x68973c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x689740` | **COPY** | `(unique, 0x10000375, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x68974a` | **CBRANCH** | `` | `(ram, 0x689770, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x68974c` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 132 | `0x68974c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x68974c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x68974f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 135 | `0x68975a` | **CBRANCH** | `` | `(ram, 0x689770, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x68975c` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 137 | `0x68975c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x68975c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x68975f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 140 | `0x68976a` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x689770` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x689770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x689770` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x689773` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x689775` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 146 | `0x689778` | **CBRANCH** | `` | `(ram, 0x68977d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x68977a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 148 | `0x68977d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x68977d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x68977f` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 151 | `0x68977f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x68977f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 153 | `0x68977f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x689782` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 155 | `0x689782` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x689782` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 157 | `0x689782` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 158 | `0x689782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x689785` | **CBRANCH** | `` | `(ram, 0x68978c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x689787` | **INT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 161 | `0x689787` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x68978a` | **BRANCH** | `` | `(ram, 0x68978f, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x68978c` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 164 | `0x68978c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x68978f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x68978f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 167 | `0x68978f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x689797` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 169 | `0x689797` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 170 | `0x689797` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x68979f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 172 | `0x6897a3` | **CALLOTHER** | `(unique, 0x1000040e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 173 | `0x6897a3` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000040e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6897a5` | **INT_ADD** | `(unique, 0x10000418, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 175 | `0x6897a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 176 | `0x6897a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 177 | `0x6897a5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6897a5` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6897a5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6897a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6897ab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 182 | `0x6897ab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6897ab` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6897ab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6897ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6897ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x6897b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x6897b2` | **CBRANCH** | `` | `(ram, 0x6897bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x6897b4` | **COPY** | `(unique, 0x10000127, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6897ba` | **BRANCH** | `` | `(ram, 0x6897c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x6897bc` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x6897c0` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 193 | `0x6897c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6897c0` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6897c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6897c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x6897c5` | **CBRANCH** | `` | `(ram, 0x6897cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x6897c7` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 199 | `0x6897c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6897ca` | **BRANCH** | `` | `(ram, 0x6897cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x6897cc` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x6897cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6897cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x6897cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x6897d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 206 | `0x6897d1` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 207 | `0x6897d3` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 208 | `0x6897d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x6897d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6897d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6897d6` | **FLOAT_SUB** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 212 | `0x6897d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6897db` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000016f, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x6897df` | **FLOAT_MULT** | `(unique, 0x10000183, 4)` | `(unique, 0x10000197, 4), (unique, 0x10000197, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x6897e1` | **FLOAT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000183, 4), (unique, 0x10000167, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x6897e3` | **FLOAT_SQRT** | `(unique, 0x10000157, 4)` | `(unique, 0x1000015f, 4)` | Floating-point square root |
| | | | | | |
| 217 | `0x6897ef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000012b, 4), (unique, 0x10000157, 4)` | Floating-point less-than |
| | | | | | |
| 218 | `0x6897f2` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6897f8` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 220 | `0x6897f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6897f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6897fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x6897fd` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 224 | `0x6897fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 225 | `0x6897fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6897fd` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6897fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6897fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x689803` | **CBRANCH** | `` | `(ram, 0x6898ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x68980a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 231 | `0x68980a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x68980a` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x68980a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x68980a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x68980a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x689812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x689814` | **CBRANCH** | `` | `(ram, 0x6898ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x68981b` | **CALL** | `` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 239 | `0x68981b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x68981b` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x68981b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x68981b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x68981b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x689820` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 245 | `0x689820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x689820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x689829` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 248 | `0x689829` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x689829` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x689829` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x689829` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x689829` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x68982e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x689830` | **CBRANCH** | `` | `(ram, 0x6898ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x689838` | **COPY** | `(unique, 0x10000374, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x68983d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 257 | `0x68983d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x68983d` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x68983d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x68983d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x68983d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x689842` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x689844` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x689853` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 265 | `0x689853` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x689853` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x689853` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x689853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x689853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x68985d` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 271 | `0x68985d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x68985d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 273 | `0x68985d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x689861` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x689867` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 276 | `0x689867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x689867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x68986a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x68986c` | **CBRANCH** | `` | `(ram, 0x689873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x68986e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 281 | `0x689871` | **BRANCH** | `` | `(ram, 0x689876, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x689873` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 283 | `0x689876` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x689877` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x68987d` | **CALL** | `(unique, 0x10000458, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 286 | `0x68987d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x68987d` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x68987d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x68987d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x68987d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x68987d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x689882` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x689882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x689885` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x68988c` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x689890` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x689892` | **FLOAT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001f5, 4), (unique, 0x10000219, 4)` | Floating-point addition |
| | | | | | |
| 298 | `0x689894` | **FLOAT_SQRT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001f9, 4)` | Floating-point square root |
| | | | | | |
| 299 | `0x6898a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40a00000, 4), (unique, 0x10000201, 4)` | Floating-point less-than |
| | | | | | |
| 300 | `0x6898a5` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x6898a7` | **INT_ADD** | `(unique, 0x1000045c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 302 | `0x6898a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 303 | `0x6898a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6898a7` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6898a7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6898a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6898ab` | **BRANCH** | `` | `(ram, 0x6898f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x6898ad` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 309 | `0x6898ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6898ad` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6898ad` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6898ad` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6898ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6898ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6898ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x6898b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 317 | `0x6898bb` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x6898bd` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 319 | `0x6898bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x6898bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x6898c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x6898c2` | **CBRANCH** | `` | `(ram, 0x6898c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x6898c4` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 324 | `0x6898c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x6898c7` | **BRANCH** | `` | `(ram, 0x6898cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x6898c9` | **INT_ADD** | `(unique, 0x10000440, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 327 | `0x6898c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x6898cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x6898cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x6898ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 331 | `0x6898ce` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x6898d0` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 333 | `0x6898d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x6898d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x6898d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x6898d3` | **FLOAT_SUB** | `(unique, 0x10000343, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 337 | `0x6898d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x6898d8` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000343, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x6898dc` | **FLOAT_MULT** | `(unique, 0x1000032f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032b, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x6898de` | **FLOAT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000033f, 4)` | Floating-point addition |
| | | | | | |
| 341 | `0x6898e0` | **FLOAT_SQRT** | `(unique, 0x10000337, 4)` | `(unique, 0x10000333, 4)` | Floating-point square root |
| | | | | | |
| 342 | `0x6898ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (unique, 0x10000337, 4)` | Floating-point less-than |
| | | | | | |
| 343 | `0x6898f1` | **CBRANCH** | `` | `(ram, 0x6898f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x6898f3` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 345 | `0x6898f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 346 | `0x6898f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6898f3` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6898f3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6898f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6898f9` | **INT_ADD** | `(unique, 0x10000460, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 351 | `0x6898f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x6898f9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6898f9` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6898f9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6898f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6898f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6898f9` | **MULTIEQUAL** | `(unique, 0x10000372, 1)` | `(unique, 0x10000375, 1), (unique, 0x10000375, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6898f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x6898fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x689905` | **CBRANCH** | `` | `(ram, 0x689915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x689907` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 362 | `0x689907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x689907` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 364 | `0x689907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x689907` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x68990e` | **CBRANCH** | `` | `(ram, 0x689915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x689910` | **INT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 368 | `0x689910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x689910` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 370 | `0x689910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x689910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000468, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x689913` | **CBRANCH** | `` | `(ram, 0x68995b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x689915` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 374 | `0x689915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 375 | `0x689915` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x68991b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000249, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 377 | `0x68991b` | **INT_AND** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 378 | `0x68991e` | **CBRANCH** | `` | `(ram, 0x68998f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x689920` | **INT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 380 | `0x689920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x689920` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 382 | `0x689920` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x689920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000470, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x689923` | **CBRANCH** | `` | `(ram, 0x68998f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x689925` | **INT_ADD** | `(unique, 0x10000474, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x689925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x689925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000474, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x689928` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x68992a` | **CBRANCH** | `` | `(ram, 0x689931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x68992c` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 391 | `0x68992c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x68992f` | **BRANCH** | `` | `(ram, 0x689934, 1)` | Unconditional jump to target address |
| | | | | | |
| 393 | `0x689931` | **INT_ADD** | `(unique, 0x10000478, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 394 | `0x689931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000478, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x689934` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x689934` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x689936` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 398 | `0x689936` | **FLOAT_SUB** | `(unique, 0x10000255, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 399 | `0x689938` | **INT_ADD** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 400 | `0x689938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x689938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000480, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x68993b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x68993b` | **FLOAT_SUB** | `(unique, 0x10000295, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 404 | `0x68993b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x689940` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000295, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x689944` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000255, 4)` | Floating-point multiplication |
| | | | | | |
| 407 | `0x689946` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000028d, 4)` | Floating-point addition |
| | | | | | |
| 408 | `0x689948` | **FLOAT_SQRT** | `(unique, 0x10000275, 4)` | `(unique, 0x1000026d, 4)` | Floating-point square root |
| | | | | | |
| 409 | `0x68994e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000275, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 410 | `0x689959` | **CBRANCH** | `` | `(ram, 0x68998f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x689962` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 412 | `0x689962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x689962` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x689962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x689965` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer subtraction |
| 416 | `0x689965` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xb7cb4c, 4)` | Integer addition |
| | | | | | |
| 417 | `0x689969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 418 | `0x689969` | **INT_AND** | `(unique, 0x100002b1, 4)` | `(unique, 0x7400, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 419 | `0x68996c` | **CBRANCH** | `` | `(ram, 0x68998f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x689970` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 421 | `0x689974` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 422 | `0x689978` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 423 | `0x68997d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6803a0, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 424 | `0x68997d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x68997d` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x68997d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x68997d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x68997d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x689985` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x689987` | **CBRANCH** | `` | `(ram, 0x68998f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x689989` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 432 | `0x689989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 2)` | Store value to memory address |
| 433 | `0x689989` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x689989` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x689989` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x689989` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x68998f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x68998f` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x68998f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x68998f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x68998f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x689993` | **BOOL_NEGATE** | `(unique, 0x10000373, 1)` | `(unique, 0x10000372, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 443 | `0x689995` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 444 | `0x689995` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x689995` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x689995` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x689995` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x689995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x689998` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 450 | `0x689998` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 451 | `0x689998` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x689998` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x689998` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x689998` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x68999d` | **CBRANCH** | `` | `(ram, 0x6899de, 1), (unique, 0x10000373, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x6899a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 457 | `0x6899a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6899a1` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6899a1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6899a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6899a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 462 | `0x6899a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 463 | `0x6899a8` | **CBRANCH** | `` | `(ram, 0x6899de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x6899aa` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 465 | `0x6899aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x6899aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x6899ad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 468 | `0x6899b8` | **CBRANCH** | `` | `(ram, 0x6899de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x6899c0` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(stack, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 470 | `0x6899c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 471 | `0x6899c0` | **FLOAT_MULT** | `(unique, 0x1000035e, 4)` | `(ram, 0x8d2ff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 472 | `0x6899c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x6899c6` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(stack, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 474 | `0x6899c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 475 | `0x6899c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6899c6` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6899c6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6899c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x6899d2` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 480 | `0x6899d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x6899d2` | **FLOAT_MULT** | `(unique, 0x1000036a, 4)` | `(ram, 0x8d2ff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 482 | `0x6899d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x6899d8` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(stack, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 484 | `0x6899d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 485 | `0x6899d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6899d8` | **INDIRECT** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6899d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6899d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x6899de` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6899de` | **MULTIEQUAL** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4), (ram, 0x8d2ff4, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6899de` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x6899e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 493 | `0x6899e3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 494 | `0x6899e3` | **COPY** | `(ram, 0x8d2ff4, 4)` | `(ram, 0x8d2ff4, 4)` | Direct copy/assignment of a value |
| 495 | `0x6899e3` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |