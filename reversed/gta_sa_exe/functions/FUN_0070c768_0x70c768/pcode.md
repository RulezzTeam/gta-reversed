# P-code Listing: `FUN_0070c768`

> **Function:** `FUN_0070c768` | **Entry:** `0x70c768` | **Total ops:** 364

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c768` | **CBRANCH** | `` | `(ram, 0x70c949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1 | `0x70c768` | **COPY** | `(unique, 0x100001f9, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70c773` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(stack, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x70c773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x70c773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x70c776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x70c778` | **CBRANCH** | `` | `(ram, 0x70c792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x70c77a` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 8 | `0x70c77a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x70c77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x70c77d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x70c788` | **CBRANCH** | `` | `(ram, 0x70c948, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x70c78e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x70c790` | **CBRANCH** | `` | `(ram, 0x70c7a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x70c794` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 15 | `0x70c794` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70c794` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70c794` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70c794` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x70c794` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x70c794` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x70c794` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x70c794` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70c794` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70c794` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70c794` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70c794` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70c794` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x70c799` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x70c799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x70c799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x70c7a0` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x70c7a0` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70c7a0` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70c7a0` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70c7a0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70c7a0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x70c7a0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x70c7a0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x70c7a0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x70c7a0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x70c7a0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x70c7a0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x70c7a0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x70c7a0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x70c7a5` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x70c7a5` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x70c7a5` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x70c7a5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x70c7ae` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x70c7ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x70c7ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x70c7c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 62 | `0x70c7c4` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70c7c4` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70c7c4` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70c7c4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70c7c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70c7c4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70c7c4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70c7c4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70c7c4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70c7c4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70c7c4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70c7c4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70c7c4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x70c7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x70c7cd` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x70c7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x70c7d0` | **CBRANCH** | `` | `(ram, 0x70c7d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x70c7d2` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x100001f9, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x70c7d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x70c7d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x70c7d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x70c7d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x70c7d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x70c7d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x70c7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x70c7e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x70c7eb` | **CBRANCH** | `` | `(ram, 0x70c800, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x70c7ef` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 90 | `0x70c7ef` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x70c7ef` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x70c7ef` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70c7ef` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70c7ef` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70c7ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70c7ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x70c7ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x70c7ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x70c7ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x70c7ef` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70c7ef` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70c7ef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x70c7f4` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x70c7f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x70c7f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x70c7fb` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 107 | `0x70c7fb` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x70c7fb` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x70c7fb` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70c7fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70c7fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70c7fb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70c7fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70c7fb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70c7fb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70c7fb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70c7fb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70c7fb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70c7fb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x70c800` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 121 | `0x70c800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x70c800` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x70c800` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x70c800` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x70c800` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x70c800` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x70c800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x70c803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x70c807` | **CBRANCH** | `` | `(ram, 0x70c81c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x70c80b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 139 | `0x70c80b` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70c80b` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70c80b` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70c80b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x70c80b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x70c80b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x70c80b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x70c80b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x70c80b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x70c80b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x70c80b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70c80b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70c80b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x70c810` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x70c810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x70c810` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x70c817` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 156 | `0x70c817` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x70c817` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x70c817` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x70c817` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70c817` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70c817` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x70c817` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x70c817` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x70c817` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x70c817` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x70c817` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70c817` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70c817` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x70c81c` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x70c81c` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x70c81c` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x70c81c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x70c820` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x70c820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x70c820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x70c823` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x70c825` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 187 | `0x70c825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x70c825` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 189 | `0x70c825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x70c82c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 191 | `0x70c82c` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x70c82e` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000094, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x70c830` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000084, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 194 | `0x70c838` | **CBRANCH** | `` | `(ram, 0x70c84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x70c83c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 196 | `0x70c83c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70c83c` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x70c83c` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x70c83c` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000008c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x70c83c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x70c83c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x70c83c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x70c83c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x70c83c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x70c83c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x70c83c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x70c83c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x70c83c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x70c841` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 210 | `0x70c841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x70c841` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x70c848` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 213 | `0x70c848` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x70c848` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x70c848` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x70c848` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x70c848` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x70c848` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x70c848` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70c848` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70c848` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70c848` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70c848` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70c848` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70c848` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x70c84d` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 227 | `0x70c84d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x70c84d` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x70c84d` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x70c84d` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000008c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x70c84d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x70c84d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x70c850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x70c852` | **CBRANCH** | `` | `(ram, 0x70c867, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x70c856` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 245 | `0x70c856` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70c856` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70c856` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70c856` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70c856` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70c856` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70c856` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70c856` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70c856` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70c856` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70c856` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70c856` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70c856` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x70c85b` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 259 | `0x70c85b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x70c85b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x70c862` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 262 | `0x70c862` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70c862` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70c862` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70c862` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70c862` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70c862` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x70c862` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x70c862` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x70c862` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x70c862` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70c862` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70c862` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x70c862` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x70c867` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x100001f9, 4), (const, 0x14, 4)` | Integer addition |
| 276 | `0x70c867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x70c867` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70c867` | **MULTIEQUAL** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (ram, 0xb7c4ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x70c867` | **MULTIEQUAL** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (ram, 0xc4040c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x70c867` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x70c867` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x70c867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x70c86e` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x70c86e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x70c86e` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 294 | `0x70c86e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x70c87e` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x70c87e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x70c87e` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 298 | `0x70c87e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x70c881` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 300 | `0x70c888` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000104, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x70c894` | **INT_MULT** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x70c897` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000c8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 303 | `0x70c8a6` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x10, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 304 | `0x70c8b6` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(stack, 0x28, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x70c8be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x70c8be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 307 | `0x70c8be` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000148, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x70c8be` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x70c8be` | **CAST** | `(unique, 0x10000241, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x70c8c4` | **FLOAT_NEG** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 311 | `0x70c8ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x70c8ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000245, 4)` | Load value from memory address |
| 313 | `0x70c8ca` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000148, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 314 | `0x70c8ca` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x70c8ca` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x70c8d5` | **INT_SDIV** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (const, 0x3, 4)` | Signed integer division |
| | | | | | |
| 317 | `0x70c8d7` | **FLOAT_NEG** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 318 | `0x70c8e1` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x1000016c, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 319 | `0x70c8f2` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100000d0, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x70c902` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x70c90c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 322 | `0x70c90c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 323 | `0x70c90c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000249, 4)` | Load value from memory address |
| 324 | `0x70c90c` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 325 | `0x70c90c` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0xb79ed0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x70c90c` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x70c91b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 328 | `0x70c91b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 329 | `0x70c91b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4)` | Load value from memory address |
| 330 | `0x70c91b` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(stack, 0x2c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 331 | `0x70c91b` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0xb79f10, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x70c91b` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x70c937` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100001f9, 4), (const, 0x33, 4)` | Integer addition |
| 334 | `0x70c937` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x30, 4)` | Integer addition |
| | | | | | |
| 335 | `0x70c93e` | **CALL** | `` | `(ram, 0x70ba00, 8), (unique, 0x7400, 4), (const, 0x1, 4),...` | Direct function call |
| 336 | `0x70c93e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x70c93e` | **INDIRECT** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x70c93e` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x70c93e` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000017c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x70c93e` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000f8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x70c93e` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000130, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70c93e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x70c93e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x70c93e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70c93e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70c93e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70c93e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70c93e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x70c949` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 350 | `0x70c949` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2)` | Direct copy/assignment of a value |
| 351 | `0x70c949` | **COPY** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x70c94c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 353 | `0x70c94c` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 354 | `0x70c94c` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2)` | Direct copy/assignment of a value |
| 355 | `0x70c94c` | **COPY** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4)` | Direct copy/assignment of a value |
| 356 | `0x70c94c` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 357 | `0x70c94c` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2)` | Direct copy/assignment of a value |
| 358 | `0x70c94c` | **COPY** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4)` | Direct copy/assignment of a value |
| 359 | `0x70c94c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 360 | `0x70c94c` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |
| 361 | `0x70c94c` | **COPY** | `(ram, 0xb7c4ec, 2)` | `(ram, 0xb7c4ec, 2)` | Direct copy/assignment of a value |
| 362 | `0x70c94c` | **COPY** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4)` | Direct copy/assignment of a value |
| 363 | `0x70c94c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |