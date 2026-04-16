# P-code Listing: `FUN_007cf0c0`

> **Function:** `FUN_007cf0c0` | **Entry:** `0x7cf0c0` | **Total ops:** 35

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809540` | `0x809540` | — | [method.md](../FUN_00809540_0x809540/method.md) | No |
| `FUN_00809530` | `0x809530` | — | [method.md](../FUN_00809530_0x809530/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008094b0` | `0x8094b0` | — | [method.md](../FUN_008094b0_0x8094b0/method.md) | No |
| `FUN_00809510` | `0x809510` | — | [method.md](../FUN_00809510_0x809510/method.md) | No |
| `FUN_00809400` | `0x809400` | — | [method.md](../FUN_00809400_0x809400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf0c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7cf0c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7cf0cb` | **CALL** | `(unique, 0x1000008d, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x7cf0cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7cf0d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7cf0d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7cf0d6` | **CALL** | `(unique, 0x10000091, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x7cf0d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7cf0e0` | **INT_EQUAL** | `(unique, 0x10000087, 1)` | `(unique, 0x10000088, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7cf0e2` | **CBRANCH** | `` | `(ram, 0x7cf0f3, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7cf0e2` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x7cf0e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| 12 | `0x7cf0e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7cf0ea` | **CBRANCH** | `` | `(ram, 0x7cf0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7cf0ec` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000088, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7cf0f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7cf0f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x7cf0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x7cf0fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7cf0fe` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 20 | `0x7cf0fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7cf0fe` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x7cf0fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7cf101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7cf101` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7cf105` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8094b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x7cf10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7cf10a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7cf10f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809510, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x7cf114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 30 | `0x7cf116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7cf116` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7cf11c` | **CALL** | `` | `(ram, 0x809400, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 33 | `0x7cf124` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7cf129` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |