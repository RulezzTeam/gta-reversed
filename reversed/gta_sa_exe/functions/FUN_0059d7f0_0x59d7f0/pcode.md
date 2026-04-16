_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0059d7f0`

> **Function:** `FUN_0059d7f0` | **Entry:** `0x59d7f0` | **Total ops:** 955

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007034f0` | `0x7034f0` | — | [method.md](../FUN_007034f0_0x7034f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| ushort * | ushort | — |
| char | char | — |
| short * | short | — |
| void * | void | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d7f0` | **COPY** | `(unique, 0x10000239, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59d7f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x59d804` | **CBRANCH** | `` | `(ram, 0x59d80f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x59d806` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x59d806` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59d806` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x59d806` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59d80a` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x59d80a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x59d80a` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x59d80a` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x59d80a` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x59d80a` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x59d80a` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x59d80a` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x59d80a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x59d80d` | **BRANCH** | `` | `(ram, 0x59d816, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x59d80f` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x59d80f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x59d80f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x59d80f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x59d813` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x59d813` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 23 | `0x59d813` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59d813` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x59d813` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x59d813` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x59d813` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x59d813` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x970, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59d813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x59d816` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x59d816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x59d816` | **MULTIEQUAL** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (ram, 0x8d0a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x59d816` | **MULTIEQUAL** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (ram, 0x8d0a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x59d816` | **MULTIEQUAL** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (ram, 0x8d0a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x59d816` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x59d816` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x59d816` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x59d816` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x59d819` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x59d81d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x8, 4)` | Direct function call |
| 41 | `0x59d81d` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59d81d` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59d81d` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x59d81d` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x59d81d` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x59d81d` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x59d822` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x59d822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 49 | `0x59d822` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x59d822` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x59d822` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x59d822` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x59d822` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x59d822` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x59d822` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x59d825` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x59d825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x59d825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x59d82f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x59d833` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 61 | `0x59d833` | **CBRANCH** | `` | `(ram, 0x59d8e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x59d839` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x59d83b` | **BRANCH** | `` | `(ram, 0x59d840, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x59d840` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 65 | `0x59d840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x59d840` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x59d840` | **MULTIEQUAL** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (ram, 0x8d0a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x59d840` | **MULTIEQUAL** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (ram, 0x8d0a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x59d840` | **MULTIEQUAL** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (ram, 0x8d0a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x59d840` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x59d840` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x59d840` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x59d840` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x59d840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x59d843` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 76 | `0x59d843` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 77 | `0x59d843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x59d843` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x59d843` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x59d843` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x59d843` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x59d843` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x59d843` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x59d843` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x59d848` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x59d848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x59d848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x59d84b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 89 | `0x59d84b` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 90 | `0x59d84b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x59d84b` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59d84b` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59d84b` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59d84b` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59d84b` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59d84b` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59d84b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x59d853` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x59d855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x59d858` | **CBRANCH** | `` | `(ram, 0x59d861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x59d85a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x59d85f` | **BRANCH** | `` | `(ram, 0x59d882, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x59d861` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000239, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x59d861` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x59d861` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x59d861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x59d865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x59d867` | **CBRANCH** | `` | `(ram, 0x59d882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x59d869` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(unique, 0x10000239, 4), (const, 0x1c, 4)` | Integer addition |
| 110 | `0x59d869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x59d869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x59d870` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 113 | `0x59d870` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 114 | `0x59d870` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x59d870` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x59d870` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x59d873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x59d877` | **CBRANCH** | `` | `(ram, 0x59d87a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x59d879` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x59d87a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x59d87a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x59d87d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 123 | `0x59d87d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x59d87e` | **CBRANCH** | `` | `(ram, 0x59d870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x59d882` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x59d885` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x59d889` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x8, 4)` | Direct function call |
| 128 | `0x59d889` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x59d889` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x59d889` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x59d889` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x59d889` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x59d889` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x59d88e` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 135 | `0x59d88e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x59d88e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x59d894` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 138 | `0x59d894` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 139 | `0x59d894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 140 | `0x59d894` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x59d894` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x59d894` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x59d894` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x59d894` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x59d894` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x59d894` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x59d898` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 148 | `0x59d898` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x59d898` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x59d898` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x59d898` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x59d898` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x59d898` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x59d8b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 155 | `0x59d8b6` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x59d8b6` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x59d8b6` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x59d8b6` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x59d8b6` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x59d8b6` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x59d8c0` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x100, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 162 | `0x59d8c2` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 163 | `0x59d8c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x59d8c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x59d8c5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x70, 4)` | Integer addition |
| 166 | `0x59d8c5` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 167 | `0x59d8c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 168 | `0x59d8c5` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x59d8c5` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x59d8c5` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x59d8c5` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x59d8c5` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x59d8c5` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x59d8c5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x59d8cd` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 176 | `0x59d8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x59d8cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x59d8d0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 179 | `0x59d8d1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 180 | `0x59d8da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000289, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 181 | `0x59d8da` | **CBRANCH** | `` | `(ram, 0x59d840, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 182 | `0x59d8da` | **CAST** | `(unique, 0x10000289, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (ram, 0x8d0a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (ram, 0x8d0a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (ram, 0x8d0a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x59d8e0` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x59d8e2` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000239, 4), (const, 0x14, 4)` | Integer addition |
| 190 | `0x59d8e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x59d8e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x59d8e6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x59d8ea` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 194 | `0x59d8ea` | **CBRANCH** | `` | `(ram, 0x59dd8d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x59d8f0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x59d8f4` | **BRANCH** | `` | `(ram, 0x59d900, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x59d900` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 198 | `0x59d900` | **MULTIEQUAL** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (ram, 0x8d0a04, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x59d900` | **MULTIEQUAL** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (ram, 0x8d0a08, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x59d900` | **MULTIEQUAL** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (ram, 0x8d0a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x59d900` | **MULTIEQUAL** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (ram, 0xc886d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x59d900` | **MULTIEQUAL** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (ram, 0xc886d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x59d900` | **MULTIEQUAL** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (ram, 0xc886dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x59d900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x59d900` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 206 | `0x59d905` | **CBRANCH** | `` | `(ram, 0x59d90e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 207 | `0x59d905` | **COPY** | `(unique, 0x1000023d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x59d907` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x10000239, 4), (const, 0x1c, 4)` | Integer addition |
| 209 | `0x59d907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x59d907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x59d90a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| 212 | `0x59d90a` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 213 | `0x59d90a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 214 | `0x59d90a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 215 | `0x59d90a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x59d90e` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x59d90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x59d90e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x59d90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x59d911` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000239, 4), (const, 0x18, 4)` | Integer addition |
| 221 | `0x59d911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x59d911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x59d918` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x74, 4)` | Integer multiplication |
| | | | | | |
| 224 | `0x59d91b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 225 | `0x59d91b` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 226 | `0x59d91b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 227 | `0x59d91b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 228 | `0x59d91b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x59d920` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 230 | `0x59d927` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x6c00, 4), (const, 0x50, 4)` | Integer addition |
| 231 | `0x59d927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x59d927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x59d92a` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| 234 | `0x59d92a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x59d92c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 236 | `0x59d92c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 237 | `0x59d933` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x59d933` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 239 | `0x59d933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x59d937` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x59d937` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x59d937` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x59d93f` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 244 | `0x59d93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x59d93f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x59d94d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 247 | `0x59d950` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 248 | `0x59d950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 249 | `0x59d950` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x59d956` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x48, 4)` | Integer multiplication |
| | | | | | |
| 251 | `0x59d959` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x59d959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 253 | `0x59d959` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x59d959` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x59d959` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x59d959` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x59d959` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x59d959` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x59d959` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x59d95c` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 261 | `0x59d95c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x59d95c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x59d95f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x59d95f` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 265 | `0x59d95f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 266 | `0x59d95f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x59d963` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 268 | `0x59d963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x59d963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x59d966` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 271 | `0x59d966` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x59d966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x59d966` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x59d96a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 275 | `0x59d96a` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 276 | `0x59d96a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 277 | `0x59d96a` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x59d96a` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x59d96a` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x59d96a` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x59d96a` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x59d96a` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x59d96a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x59d96e` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 285 | `0x59d96e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x59d96e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x59d971` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 288 | `0x59d971` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 289 | `0x59d971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 290 | `0x59d971` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x59d975` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 292 | `0x59d975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x59d975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x59d978` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 295 | `0x59d978` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 296 | `0x59d978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 297 | `0x59d978` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x59d980` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 299 | `0x59d980` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 300 | `0x59d980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 301 | `0x59d980` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59d980` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59d980` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x59d980` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59d980` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59d980` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59d980` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x59d984` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x59d984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x59d984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x59d987` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 312 | `0x59d987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x59d987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x59d98a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 315 | `0x59d98a` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 316 | `0x59d98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 317 | `0x59d98a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x59d991` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 319 | `0x59d994` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 320 | `0x59d994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 321 | `0x59d994` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x59d997` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 323 | `0x59d997` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 324 | `0x59d997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 325 | `0x59d997` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x59d997` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x59d997` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x59d997` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x59d997` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x59d997` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x59d997` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x59d99b` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 333 | `0x59d99b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x59d99b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x59d99e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 336 | `0x59d99e` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 337 | `0x59d99e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 338 | `0x59d99e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x59d9a2` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 340 | `0x59d9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x59d9a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x59d9a5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 343 | `0x59d9a5` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 344 | `0x59d9a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 345 | `0x59d9a5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x59d9a9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x59d9a9` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 348 | `0x59d9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 349 | `0x59d9a9` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x59d9a9` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x59d9a9` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x59d9a9` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x59d9a9` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x59d9a9` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x59d9a9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x59d9ad` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 357 | `0x59d9ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x59d9ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x59d9b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 360 | `0x59d9b0` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 361 | `0x59d9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 362 | `0x59d9b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x59d9b4` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 364 | `0x59d9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x59d9b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x59d9b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 367 | `0x59d9b7` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 368 | `0x59d9b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 369 | `0x59d9b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x59d9bb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 371 | `0x59d9bb` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 372 | `0x59d9bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 373 | `0x59d9bb` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x59d9bb` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x59d9bb` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x59d9bb` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x59d9bb` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x59d9bb` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x59d9bb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x59d9c3` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 381 | `0x59d9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x59d9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x59d9c6` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 384 | `0x59d9c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x59d9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x59d9c9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 387 | `0x59d9c9` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 388 | `0x59d9c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 389 | `0x59d9c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x59d9d0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 391 | `0x59d9d3` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 392 | `0x59d9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 393 | `0x59d9d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x59d9d6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 395 | `0x59d9d6` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 396 | `0x59d9d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 397 | `0x59d9d6` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x59d9d6` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x59d9d6` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x59d9d6` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x59d9d6` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x59d9d6` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x59d9d6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x59d9da` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 405 | `0x59d9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x59d9da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x59d9dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 408 | `0x59d9dd` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 409 | `0x59d9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 410 | `0x59d9dd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x59d9e1` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 412 | `0x59d9e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x59d9e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x59d9e4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 415 | `0x59d9e4` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 416 | `0x59d9e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 417 | `0x59d9e4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x59d9e8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 419 | `0x59d9e8` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 420 | `0x59d9e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 421 | `0x59d9e8` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x59d9e8` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x59d9e8` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x59d9e8` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x59d9e8` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x59d9e8` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x59d9e8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x59d9ec` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x10000239, 4), (const, 0x8, 4)` | Integer addition |
| 429 | `0x59d9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x59d9ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x59d9ef` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 432 | `0x59d9ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x59d9ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x59d9f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 435 | `0x59d9f2` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 436 | `0x59d9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 437 | `0x59d9f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x59d9f6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 439 | `0x59d9f6` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 440 | `0x59d9f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 441 | `0x59d9f6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x59d9fa` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 443 | `0x59d9fa` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 444 | `0x59d9fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 445 | `0x59d9fa` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x59d9fa` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x59d9fa` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x59d9fa` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x59d9fa` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x59d9fa` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x59d9fa` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x59d9fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x59da03` | **CBRANCH** | `` | `(ram, 0x59da12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x59da05` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x10000239, 4), (const, 0x1c, 4)` | Integer addition |
| 455 | `0x59da05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x59da05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x59da0c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4)` | Integer multiplication |
| 458 | `0x59da0c` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 459 | `0x59da0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 460 | `0x59da0c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 461 | `0x59da0c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x59da10` | **BRANCH** | `` | `(ram, 0x59da16, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x59da16` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x10000239, 4), (const, 0x24, 4)` | Integer addition |
| 464 | `0x59da16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x59da16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x59da16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x59da19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 468 | `0x59da19` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 469 | `0x59da19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 470 | `0x59da19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x59da1c` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 472 | `0x59da1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x59da1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x59da1f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x54, 4)` | Integer addition |
| 475 | `0x59da1f` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 476 | `0x59da1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 477 | `0x59da1f` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x59da1f` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x59da1f` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x59da1f` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x59da1f` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x59da1f` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x59da1f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x59da41` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7034f0, 8)` | Direct function call |
| 485 | `0x59da41` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x59da41` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x59da41` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x59da41` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x59da41` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x59da41` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x59da46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x59da48` | **CBRANCH** | `` | `(ram, 0x59da80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x59da50` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(ram, 0xc886d4, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 494 | `0x59da62` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(ram, 0xc886d8, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x59da74` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(ram, 0xc886dc, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x59da80` | **MULTIEQUAL** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x59da80` | **MULTIEQUAL** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x59da80` | **MULTIEQUAL** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x59dab4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 500 | `0x59dab4` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x59dab4` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x59dab4` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x59dab4` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x59dab4` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x59dab4` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x59dab9` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 507 | `0x59dab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x59dab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x59dabc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 510 | `0x59dabc` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 511 | `0x59dabc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 512 | `0x59dabc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x59dac4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 514 | `0x59dac4` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 515 | `0x59dac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 516 | `0x59dac4` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x59dac4` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x59dac4` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x59dac4` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x59dac4` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x59dac4` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x59dac4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x59daf9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 524 | `0x59daf9` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x59daf9` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x59daf9` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x59daf9` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x59daf9` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x59daf9` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x59dafe` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 531 | `0x59dafe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x59dafe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x59db01` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 534 | `0x59db01` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 535 | `0x59db01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 536 | `0x59db01` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x59db09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3d, 4)` | Integer addition |
| 538 | `0x59db09` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 539 | `0x59db09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 540 | `0x59db09` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x59db09` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x59db09` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x59db09` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x59db09` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x59db09` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x59db09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x59db3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 548 | `0x59db3e` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x59db3e` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x59db3e` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x59db3e` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x59db3e` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x59db3e` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x59db43` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 555 | `0x59db43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x59db43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x59db46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 558 | `0x59db46` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 559 | `0x59db46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 560 | `0x59db46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x59db4e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x3e, 4)` | Integer addition |
| 562 | `0x59db4e` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 563 | `0x59db4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 564 | `0x59db4e` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x59db4e` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x59db4e` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x59db4e` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x59db4e` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x59db4e` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x59db4e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x59db82` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 572 | `0x59db82` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x59db82` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x59db82` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x59db82` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x59db82` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x59db82` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x59db87` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 579 | `0x59db87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x59db87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x59db8a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 582 | `0x59db8a` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 583 | `0x59db8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 584 | `0x59db8a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 585 | `0x59db92` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 586 | `0x59db92` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 587 | `0x59db92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 588 | `0x59db92` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x59db92` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x59db92` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x59db92` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x59db92` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x59db92` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x59db92` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x59dbc7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 596 | `0x59dbc7` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x59dbc7` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x59dbc7` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x59dbc7` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x59dbc7` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x59dbc7` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x59dbcc` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 603 | `0x59dbcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x59dbcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x59dbcf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 606 | `0x59dbcf` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 607 | `0x59dbcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 608 | `0x59dbcf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x59dbd7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 610 | `0x59dbd7` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 611 | `0x59dbd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 612 | `0x59dbd7` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x59dbd7` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x59dbd7` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x59dbd7` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x59dbd7` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x59dbd7` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x59dbd7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x59dc0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 620 | `0x59dc0c` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x59dc0c` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x59dc0c` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x59dc0c` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x59dc0c` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x59dc0c` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x59dc11` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 627 | `0x59dc11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x59dc11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x59dc14` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 630 | `0x59dc14` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 631 | `0x59dc14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 632 | `0x59dc14` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x59dc1c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Integer addition |
| 634 | `0x59dc1c` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 635 | `0x59dc1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 636 | `0x59dc1c` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x59dc1c` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x59dc1c` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x59dc1c` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x59dc1c` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x59dc1c` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x59dc1c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x59dc50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 644 | `0x59dc50` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x59dc50` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x59dc50` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x59dc50` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x59dc50` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x59dc50` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x59dc55` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 651 | `0x59dc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x59dc55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x59dc58` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 654 | `0x59dc58` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 655 | `0x59dc58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 656 | `0x59dc58` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x59dc60` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 658 | `0x59dc60` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 659 | `0x59dc60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 660 | `0x59dc60` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x59dc60` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x59dc60` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x59dc60` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x59dc60` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x59dc60` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x59dc60` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x59dc95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 668 | `0x59dc95` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x59dc95` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x59dc95` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x59dc95` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x59dc95` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x59dc95` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x59dc9a` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 675 | `0x59dc9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x59dc9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x59dc9d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 678 | `0x59dc9d` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 679 | `0x59dc9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 680 | `0x59dc9d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x59dca5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x45, 4)` | Integer addition |
| 682 | `0x59dca5` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 683 | `0x59dca5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 684 | `0x59dca5` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x59dca5` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x59dca5` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x59dca5` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x59dca5` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x59dca5` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x59dca5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x59dcda` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 692 | `0x59dcda` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x59dcda` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x59dcda` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x59dcda` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x59dcda` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x59dcda` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x59dcdf` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 699 | `0x59dcdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x59dcdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x59dce2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 702 | `0x59dce2` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 703 | `0x59dce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 704 | `0x59dce2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x59dce6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Integer addition |
| 706 | `0x59dce6` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 707 | `0x59dce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 708 | `0x59dce6` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x59dce6` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x59dce6` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x59dce6` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x59dce6` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x59dce6` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x59dce6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x59dcea` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 716 | `0x59dcea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x59dcea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x59dced` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 719 | `0x59dced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x59dced` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x59dcf0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 722 | `0x59dcf0` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 723 | `0x59dcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 724 | `0x59dcf0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x59dcf8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 726 | `0x59dcf8` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 727 | `0x59dcf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 728 | `0x59dcf8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x59dcfb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 730 | `0x59dcfb` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 731 | `0x59dcfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 732 | `0x59dcfb` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x59dcfb` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x59dcfb` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x59dcfb` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x59dcfb` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x59dcfb` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x59dcfb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x59dcff` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 740 | `0x59dcff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 741 | `0x59dcff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x59dd02` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 743 | `0x59dd02` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 744 | `0x59dd02` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 745 | `0x59dd02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 746 | `0x59dd02` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x59dd06` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 748 | `0x59dd06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x59dd06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x59dd09` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 751 | `0x59dd09` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 752 | `0x59dd09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 753 | `0x59dd09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x59dd11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 755 | `0x59dd11` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 756 | `0x59dd11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 757 | `0x59dd11` | **INDIRECT** | `(ram, 0x8d0a04, 4)` | `(ram, 0x8d0a04, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x59dd11` | **INDIRECT** | `(ram, 0x8d0a08, 4)` | `(ram, 0x8d0a08, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x59dd11` | **INDIRECT** | `(ram, 0x8d0a0c, 4)` | `(ram, 0x8d0a0c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x59dd11` | **INDIRECT** | `(ram, 0xc886d4, 4)` | `(ram, 0xc886d4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x59dd11` | **INDIRECT** | `(ram, 0xc886d8, 4)` | `(ram, 0xc886d8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x59dd11` | **INDIRECT** | `(ram, 0xc886dc, 4)` | `(ram, 0xc886dc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x59dd11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x59dd15` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x10000239, 4), (const, 0xc, 4)` | Integer addition |
| 765 | `0x59dd15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x59dd15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x59dd18` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 768 | `0x59dd18` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 769 | `0x59dd18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 770 | `0x59dd18` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x59dd1b` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 772 | `0x59dd1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x59dd1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x59dd1e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x50, 4)` | Integer addition |
| 775 | `0x59dd1e` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 776 | `0x59dd1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 777 | `0x59dd1e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)