# P-code Listing: `FUN_007c64c0`

> **Function:** `FUN_007c64c0` | **Entry:** `0x7c64c0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed4f0` | `0x7ed4f0` | — | [method.md](../FUN_007ed4f0_0x7ed4f0/method.md) | No |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c64c0` | **COPY** | `(unique, 0x10000057, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7c64c7` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x7c64c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7c64c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7c64ca` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x7c64ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7c64ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c64ce` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7c64d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 9 | `0x7c64d2` | **CBRANCH** | `` | `(ram, 0x7c6526, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c64d2` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7c64d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005f, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7c64d6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7c64d6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7c64da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7c64e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed4f0, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 16 | `0x7c64e1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7c64e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x7c64eb` | **CBRANCH** | `` | `(ram, 0x7c652d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7c64f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7c64f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 21 | `0x7c64f9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7c6501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x7c6503` | **CBRANCH** | `` | `(ram, 0x7c652d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7c650a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7c6511` | **INT_DIV** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Unsigned integer division |
| | | | | | |
| 26 | `0x7c6514` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7c6518` | **INT_MULT** | `(unique, 0x1000004f, 4)` | `(register, 0x8, 4), (const, 0x9, 4)` | Integer multiplication |
| 28 | `0x7c6518` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x17200, 4), (unique, 0x1000004f, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7c651c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x7c651c` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7c651f` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000057, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x7c651f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7c651f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7c6524` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 35 | `0x7c6524` | **CBRANCH** | `` | `(ram, 0x7c64d6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7c6524` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7c6528` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7c652c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x7c6530` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7c6533` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |