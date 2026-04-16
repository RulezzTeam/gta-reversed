# P-code Listing: `FUN_007aaa1f`

> **Function:** `FUN_007aaa1f` | **Entry:** `0x7aaa1f` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b488c` | `0x7b488c` | — | [method.md](../FUN_007b488c_0x7b488c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aaa23` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7aaa23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7aaa23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7aaa29` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x7aaa29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7aaa29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7aaa2c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7aaa30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7aaa32` | **CBRANCH** | `` | `(ram, 0x7aaa56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7aaa36` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x7aaa36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7aaa36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7aaa3a` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x7aaa3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7aaa3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7aaa3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x7aaa3d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7aaa3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7aaa3f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x7aaa3f` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x7aaa3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x7aaa3f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7aaa42` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 23 | `0x7aaa42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7aaa42` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 25 | `0x7aaa42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x7aaa42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7aaa46` | **CBRANCH** | `` | `(ram, 0x7aaa53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7aaa48` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x7aaa4b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7aaa4e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 31 | `0x7aaa51` | **CBRANCH** | `` | `(ram, 0x7aaa3d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7aaa56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7aaa5a` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x7aaa5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7aaa5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7aaa5e` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7aaa5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7aaa5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7aaa61` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x7aaa61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7aaa61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7aaa66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x7aaa6c` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 44 | `0x7aaa6d` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x40, 1)` | Bitwise AND |
| | | | | | |
| 45 | `0x7aaa70` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Integer addition |
| | | | | | |
| 46 | `0x7aaa74` | **CALL** | `` | `(ram, 0x7b488c, 8), (register, 0x0, 1), (unique, 0x17200,...` | Direct function call |
| | | | | | |
| 47 | `0x7aaa7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |