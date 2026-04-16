# P-code Listing: `FUN_006f2dd0`

> **Function:** `FUN_006f2dd0` | **Entry:** `0x6f2dd0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| void * | void | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2dd5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x6f2dd7` | **CBRANCH** | `` | `(ram, 0x6f2e26, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6f2dd9` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000002f, 4), (const, 0xf0, 4)` | Integer addition |
| 3 | `0x6f2dd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x6f2dd9` | **CAST** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x6f2dd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6f2ddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6f2de1` | **CBRANCH** | `` | `(ram, 0x6f2e26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6f2de5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x6f2de8` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4), (unique, 0x10000037, 4)` | Integer addition |
| 10 | `0x6f2de8` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x6f2de8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6f2dea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 13 | `0x6f2df0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6f2df0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6f2df0` | **CAST** | `(unique, 0x1000003f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6f2df4` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (const, 0xf0, 4)` | Integer addition |
| 17 | `0x6f2df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6f2df4` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19 | `0x6f2df4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6f2dfb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6f2e01` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 22 | `0x6f2e01` | **CBRANCH** | `` | `(ram, 0x6f2e20, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6f2e03` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x6f2e06` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 25 | `0x6f2e06` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(unique, 0x7100, 4), (unique, 0x1000004b, 4)` | Integer addition |
| 26 | `0x6f2e06` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x6f2e06` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6f2e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x6f2e0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x6f2e0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x6f2e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6f2e11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x6f2e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x6f2e14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6f2e14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6f2e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 37 | `0x6f2e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6f2e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6f2e1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6f2e1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x6f2e1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6f2e20` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (const, 0xf0, 4)` | Integer addition |
| 43 | `0x6f2e20` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x6f2e20` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x6f2e20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 46 | `0x6f2e20` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x6f2e20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6f2e27` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |