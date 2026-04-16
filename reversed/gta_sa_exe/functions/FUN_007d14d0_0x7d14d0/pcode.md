# P-code Listing: `FUN_007d14d0`

> **Function:** `FUN_007d14d0` | **Entry:** `0x7d14d0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d14d5` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 1 | `0x7d14d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d14d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d14d8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 4 | `0x7d14db` | **CBRANCH** | `` | `(ram, 0x7d151b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d14dd` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7d14dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d14dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d14e4` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7d14e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7d14e9` | **CBRANCH** | `` | `(ram, 0x7d14f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d14eb` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8df178, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7d14f0` | **BRANCH** | `` | `(ram, 0x7d1508, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x7d14f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d14f5` | **CBRANCH** | `` | `(ram, 0x7d14fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d14f7` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8df278, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7d14fc` | **BRANCH** | `` | `(ram, 0x7d1508, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x7d14fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7d1501` | **CBRANCH** | `` | `(ram, 0x7d151b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7d1503` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8df378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7d1508` | **INT_LESS** | `(unique, 0x10000009, 1)` | `(unique, 0x1000000a, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x7d150a` | **CBRANCH** | `` | `(ram, 0x7d151b, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7d150a` | **MULTIEQUAL** | `(unique, 0x1000000a, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7d150a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7d150e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000000a, 4)` | Load value from memory address |
| 25 | `0x7d150e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x7d1510` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000a, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7d1513` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d1513` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x7d1516` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000a, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 30 | `0x7d151c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x7d151c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |