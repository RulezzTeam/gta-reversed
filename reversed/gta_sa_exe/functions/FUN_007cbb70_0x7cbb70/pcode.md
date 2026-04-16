# P-code Listing: `FUN_007cbb70`

> **Function:** `FUN_007cbb70` | **Entry:** `0x7cbb70` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed270` | `0x7ed270` | — | [method.md](../FUN_007ed270_0x7ed270/method.md) | No |
| `FUN_007ed460` | `0x7ed460` | — | [method.md](../FUN_007ed460_0x7ed460/method.md) | No |
| `FUN_007ecb30` | `0x7ecb30` | — | [method.md](../FUN_007ecb30_0x7ecb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbb7e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7cbb86` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x7cbb86` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x7100, 4), (stack, 0xc, 4)` | Integer addition |
| 3 | `0x7cbb86` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7cbb8a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7cbb8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7cbb91` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7cbb93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x7cbb93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7cbb93` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7cbb93` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7cbb93` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7cbb93` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x7cbb96` | **CBRANCH** | `` | `(ram, 0x7cbbac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7cbba1` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 15 | `0x7cbba1` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 16 | `0x7cbba1` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x7cbba3` | **INT_OR** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 18 | `0x7cbba5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7cbbac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x7cbbac` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7cbbac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x7cbbad` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7cbbb0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 24 | `0x7cbbb3` | **CBRANCH** | `` | `(ram, 0x7cbb93, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7cbbc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (stack, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 26 | `0x7cbbc7` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7cbbc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x7cbbcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x7cbbd1` | **CBRANCH** | `` | `(ram, 0x7cbbd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7cbbd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x7cbbd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7cbbd7` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7cbbd8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x7cbbe0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed460, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 35 | `0x7cbbe0` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7cbbe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x7cbbe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x7cbbea` | **CBRANCH** | `` | `(ram, 0x7cbbf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x7cbbf0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x7cbbf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7cbbf0` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7cbbf1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7cbbf6` | **LOAD** | `(unique, 0x10000077, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 44 | `0x7cbbf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7cbbf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7cbbf6` | **MULTIEQUAL** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (ram, 0xc9b8d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7cbbf6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7cbbf6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7cbbf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x7cbbfa` | **CBRANCH** | `` | `(ram, 0x7cbc0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7cbbfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7cbc00` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x7cbc00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7cbc00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7cbc05` | **CALL** | `` | `(ram, 0x7ecb30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 56 | `0x7cbc05` | **INDIRECT** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cbc05` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x7cbc0d` | **MULTIEQUAL** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4), (ram, 0xc9b8d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7cbc0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7cbc0d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7cbc10` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x7cbc10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7cbc11` | **CBRANCH** | `` | `(ram, 0x7cbbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7cbc14` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7cbc19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x7cbc19` | **COPY** | `(ram, 0xc9b8d0, 4)` | `(ram, 0xc9b8d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |