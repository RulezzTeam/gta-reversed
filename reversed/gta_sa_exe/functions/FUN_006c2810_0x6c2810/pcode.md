# P-code Listing: `FUN_006c2810`

> **Function:** `FUN_006c2810` | **Entry:** `0x6c2810` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x6c2825` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6c282a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x6c2830` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 4 | `0x6c2830` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6c2830` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6c2830` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6c2839` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 8 | `0x6c2839` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x6c283b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6c283b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6c284e` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x6c284e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6c2851` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6c2851` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 15 | `0x6c2851` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6c2860` | **CALL** | `` | `(ram, 0x6eb690, 8), (unique, 0x1000002e, 4), (unique, 0x1...` | Direct function call |
| 17 | `0x6c2860` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000002e, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6c2860` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000042, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6c2860` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6c286d` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x6c286d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6c286d` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 23 | `0x6c286d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6c2873` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 25 | `0x6c2873` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(unique, 0xa900, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x6c2875` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 27 | `0x6c2877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6c2877` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6c287c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000066, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x6c287f` | **CBRANCH** | `` | `(ram, 0x6c2897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6c2881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6c2881` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6c2886` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 34 | `0x6c288a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x6c2894` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x6c2897` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6c2897` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000066, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 38 | `0x6c2897` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x6c28a2` | **CBRANCH** | `` | `(ram, 0x6c28b2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6c28a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x6c28a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6c28aa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x6c28ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x6c28b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |