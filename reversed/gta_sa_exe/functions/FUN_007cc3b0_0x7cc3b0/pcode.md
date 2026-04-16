# P-code Listing: `FUN_007cc3b0`

> **Function:** `FUN_007cc3b0` | **Entry:** `0x7cc3b0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cd4f0` | `0x7cd4f0` | — | [method.md](../FUN_007cd4f0_0x7cd4f0/method.md) | No |
| `FUN_007cd520` | `0x7cd520` | — | [method.md](../FUN_007cd520_0x7cd520/method.md) | No |
| `FUN_007cd5a0` | `0x7cd5a0` | — | [method.md](../FUN_007cd5a0_0x7cd5a0/method.md) | No |
| `FUN_007cbd80` | `0x7cbd80` | — | [method.md](../FUN_007cbd80_0x7cbd80/method.md) | No |
| `FUN_007cd590` | `0x7cd590` | — | [method.md](../FUN_007cd590_0x7cd590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc3c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7cc3c7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc9b8d0, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 2 | `0x7cc3ca` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7cc3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7cc3ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7cc3cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cd4f0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 6 | `0x7cc3cf` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7cc3d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cd520, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x7cc3d8` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x7cc3e0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x7cc3e0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7cc3e0` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 12 | `0x7cc3e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x7cc3e0` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7cc3e0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7cc3e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7cc3e6` | **CBRANCH** | `` | `(ram, 0x7cc3ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7cc3ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x7cc3ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7cc3ec` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7cc3ef` | **CALL** | `` | `(ram, 0x7cd5a0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 21 | `0x7cc3ef` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7cc3f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cbd80, 8), (unique, 0x6c00, 4)` | Direct function call |
| 23 | `0x7cc3f5` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7cc3fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x7cc3ff` | **CBRANCH** | `` | `(ram, 0x7cc415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7cc401` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x7cc401` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x7cc401` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 29 | `0x7cc401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 30 | `0x7cc401` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7cc406` | **CALL** | `` | `(ram, 0x7cd590, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x7cc406` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7cc40e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7cc414` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x7cc414` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7cc415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7cc415` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x7cc419` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 39 | `0x7cc419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7cc419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7cc41c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x7cc41d` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 43 | `0x7cc41d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x7cc41d` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7cc41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7cc421` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7cc425` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x7cc425` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |