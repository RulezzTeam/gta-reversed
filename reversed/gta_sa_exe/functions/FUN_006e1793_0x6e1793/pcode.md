# P-code Listing: `FUN_006e1793`

> **Function:** `FUN_006e1793` | **Entry:** `0x6e1793` | **Total ops:** 352

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2180` | `0x6c2180` | — | [method.md](../FUN_006c2180_0x6c2180/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006fc580` | `0x6fc580` | — | [method.md](../FUN_006fc580_0x6fc580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| float * | float | — |
| uint | uint | — |
| char | char | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1793` | **CBRANCH** | `` | `(ram, 0x6e179b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6e1793` | **SUBPIECE** | `(stack, 0x7, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x6e1795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1db, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6e1799` | **CBRANCH** | `` | `(ram, 0x6e17b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6e17a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2180, 8), (const, 0x6, 4)` | Direct function call |
| 5 | `0x6e17a3` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6e17a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e17a3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e17a3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e17a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e17a3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6e17a3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6e17a3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6e17a3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e17a3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e17a3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6e17a3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6e17a3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e17a3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e17a3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e17a3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e17a3` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e17a3` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6e17a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x6e17aa` | **CBRANCH** | `` | `(ram, 0x6e17b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e17ac` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6e17b2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x6e17b2` | **COPY** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4)` | Direct copy/assignment of a value |
| 28 | `0x6e17b2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 29 | `0x6e17b2` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 30 | `0x6e17b2` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6e17b5` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 32 | `0x6e17b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6e17b5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6e17b5` | **MULTIEQUAL** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (ram, 0x8d3688, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6e17b5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6e17b5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6e17b5` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (stack, 0x3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6e17b5` | **MULTIEQUAL** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (stack, 0x44, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6e17b5` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002c6, 4)` | Direct copy/assignment of a value |
| 47 | `0x6e17b5` | **COPY** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002c2, 4)` | Direct copy/assignment of a value |
| 48 | `0x6e17b5` | **CAST** | `(unique, 0x100002c2, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| 49 | `0x6e17b5` | **CAST** | `(unique, 0x100002c6, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| 50 | `0x6e17b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6e17b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x6e17b9` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e17b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000273, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x6e17c0` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 55 | `0x6e17c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6e17c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6e17c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x6e17ce` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x6e17ce` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100002d2, 4), (const, 0x18, 4)` | Integer multiplication |
| 60 | `0x6e17ce` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 61 | `0x6e17ce` | **CAST** | `(unique, 0x100002d2, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| 62 | `0x6e17ce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6e17d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x6e17d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6e17d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6e17d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6e17d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6e17e7` | **CBRANCH** | `` | `(ram, 0x6e1820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6e17ed` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 70 | `0x6e17f8` | **CBRANCH** | `` | `(ram, 0x6e1820, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6e17fe` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 72 | `0x6e1809` | **CBRANCH** | `` | `(ram, 0x6e1820, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6e180f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 74 | `0x6e181a` | **CBRANCH** | `` | `(ram, 0x6e1a48, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6e1820` | **SUBPIECE** | `(stack, 0x38, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 76 | `0x6e1824` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6e1832` | **CBRANCH** | `` | `(ram, 0x6e1842, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6e1832` | **COPY** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x6e1838` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x6e183a` | **FLOAT_SUB** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (unique, 0x10000061, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x6e1842` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x100002b6, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6e1847` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x6e184a` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 84 | `0x6e184a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6e184d` | **CBRANCH** | `` | `(ram, 0x6e1854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6e184f` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e184f` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6e1854` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x6e1858` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x6e185d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6e1863` | **CALL** | `(unique, 0x100002e2, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x34, 4)...` | Direct function call |
| 92 | `0x6e1863` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6e1863` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6e1863` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6e1863` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6e1863` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6e1863` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e1863` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e1863` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e1863` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e1863` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e1863` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e1863` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x100002ba, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e1863` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x100002be, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e1863` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e1863` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e1863` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e1863` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6e1863` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6e1863` | **COPY** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 111 | `0x6e1863` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 112 | `0x6e1863` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6e1868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x6e1868` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x6e186b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6e186b` | **FLOAT_SUB** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 117 | `0x6e186b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6e1871` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6e1871` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6e1878` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6e1878` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 122 | `0x6e1878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6e187b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x6e187e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x6e187e` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x6e188c` | **CALL** | `(unique, 0x100002e6, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 127 | `0x6e188c` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e188c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e188c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e188c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6e188c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6e188c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6e188c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6e188c` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000b5, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6e188c` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100000a1, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6e188c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000085, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e188c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e188c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e188c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e188c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6e188c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6e188c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6e188c` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e188c` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e188c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6e1891` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 147 | `0x6e1895` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 4), (const, 0xff, 4)` | Bitwise AND |
| 148 | `0x6e1895` | **CAST** | `(unique, 0x100002f0, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6e189a` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002b2, 4), (const, 0x10, 4)` | Integer addition |
| 150 | `0x6e189a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6e189a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6e189f` | **FLOAT_NEG** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 153 | `0x6e18a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6e18a3` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002b2, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x6e18a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x6e18a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6e18aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x6e18ac` | **FLOAT_NEG** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 159 | `0x6e18ae` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x100002b2, 4), (const, 0x18, 4)` | Integer addition |
| 160 | `0x6e18ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x6e18ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6e18b1` | **FLOAT_NEG** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 163 | `0x6e18b3` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000105, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x6e18b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 165 | `0x6e18b7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x100002ae, 4), (const, 0x2, 4)` | Integer multiplication |
| 166 | `0x6e18b7` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| | | | | | |
| 167 | `0x6e18be` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x1000011d, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x6e18c2` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100000fd, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x6e18c6` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000c5, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x6e18ca` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x6e18d0` | **CBRANCH** | `` | `(ram, 0x6e1a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x6e18e5` | **CBRANCH** | `` | `(ram, 0x6e1a48, 1), (unique, 0x10000237, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6e18e5` | **FLOAT_LESS** | `(unique, 0x10000237, 1)` | `(const, 0x0, 4), (unique, 0x100000dd, 4)` | Floating-point less-than |
| | | | | | |
| 174 | `0x6e18eb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 175 | `0x6e18f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6e18f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 177 | `0x6e18f8` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e18f8` | **INT_MULT** | `(unique, 0x1000029f, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 179 | `0x6e18f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (unique, 0x1000029f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6e1900` | **CBRANCH** | `` | `(ram, 0x6e1916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6e1906` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 182 | `0x6e1906` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e1906` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e1906` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e1906` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6e1906` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6e1906` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6e1906` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6e1906` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6e1906` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6e1906` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6e1906` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6e1906` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6e1906` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6e1906` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100000dd, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6e1906` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0xa900, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6e1906` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e1906` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e1906` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x6e190e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x6e1910` | **CBRANCH** | `` | `(ram, 0x6e1a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x6e1916` | **MULTIEQUAL** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (ram, 0x8d3688, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6e1916` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6e1916` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6e1916` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x100000dd, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0xa900, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (stack, 0x3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6e1916` | **MULTIEQUAL** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (stack, 0x44, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x6e191a` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x18, 4), (const, 0x594, 4)` | Integer addition |
| 220 | `0x6e191a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x6e191a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x6e1920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x6e1933` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(stack, 0x34, 4), (const, 0x3bda740e, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x6e1939` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000023f, 4)` | Floating-point subtraction |
| | | | | | |
| 225 | `0x6e193f` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (ram, 0x8d3688, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x6e1945` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000247, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x6e194d` | **CBRANCH** | `` | `(ram, 0x6e1982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x6e194f` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 229 | `0x6e194f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6e194f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 231 | `0x6e194f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6e1955` | **CBRANCH** | `` | `(ram, 0x6e1982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6e1978` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x1000024b, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x6e1982` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x6e1988` | **FLOAT_SQRT** | `(unique, 0x10000191, 4)` | `(stack, 0x30, 4)` | Floating-point square root |
| | | | | | |
| 236 | `0x6e198e` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x18, 4), (const, 0x4a0, 4)` | Integer addition |
| 237 | `0x6e198e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x6e198e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6e199c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 240 | `0x6e199f` | **CBRANCH** | `` | `(ram, 0x6e19c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x6e19a1` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x18, 4), (const, 0x428, 4)` | Integer addition |
| 242 | `0x6e19a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x6e19a1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 244 | `0x6e19a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x6e19a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6e19a8` | **CBRANCH** | `` | `(ram, 0x6e19c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6e19aa` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x18, 4), (const, 0x460, 4)` | Integer addition |
| 248 | `0x6e19aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 249 | `0x6e19aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x6e19b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x6e19b2` | **CBRANCH** | `` | `(ram, 0x6e19c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x6e19ba` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 253 | `0x6e19ba` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6e19ba` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6e19ba` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6e19ba` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e19ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e19ba` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e19ba` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e19ba` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6e19ba` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6e19ba` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6e19ba` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6e19ba` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6e19ba` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6e19ba` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000191, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6e19ba` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6e19ba` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6e19ba` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6e19ba` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x6e19c1` | **COPY** | `(stack, 0x7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6e19c6` | **BRANCH** | `` | `(ram, 0x6e19e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x6e19cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 274 | `0x6e19ce` | **CBRANCH** | `` | `(ram, 0x6e19e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x6e19d6` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 276 | `0x6e19d6` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6e19d6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6e19d6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6e19d6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6e19d6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6e19d6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6e19d6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6e19d6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6e19d6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6e19d6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6e19d6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6e19d6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6e19d6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6e19d6` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000191, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6e19d6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6e19d6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6e19d6` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6e19d6` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x6e19dd` | **COPY** | `(stack, 0x7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x6e19e2` | **BRANCH** | `` | `(ram, 0x6e19e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x6e19e6` | **MULTIEQUAL** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (ram, 0x8d3688, 4), (ram, 0x8d3688, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x6e19e6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x6e19e6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x6e19e6` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x7, 1)` | `(stack, 0x7, 1), (stack, 0x7, 1), (stack, 0x7, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (stack, 0x3c, 1), (stack, 0x3c, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x6e19e6` | **MULTIEQUAL** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (stack, 0x44, 1), (stack, 0x44, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 315 | `0x6e1a2d` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x7400, 4)` | Direct function call |
| 316 | `0x6e1a2d` | **INDIRECT** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6e1a2d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6e1a2d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6e1a2d` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6e1a2d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x3c, 1)` | `(stack, 0x3c, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6e1a2d` | **INDIRECT** | `(stack, 0x44, 1)` | `(stack, 0x44, 1), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x6e1a39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x6e1a3b` | **CBRANCH** | `` | `(ram, 0x6e1a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x6e1a3f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x6e1a45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x6e1a45` | **COPY** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4)` | Direct copy/assignment of a value |
| 339 | `0x6e1a45` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 340 | `0x6e1a45` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 341 | `0x6e1a45` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x6e1a48` | **MULTIEQUAL** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4), (ram, 0x8d3688, 4), (ram, 0x8d3688, 4...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6e1a48` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6e1a48` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6e1a48` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x6e1a4a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x6e1a50` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 348 | `0x6e1a50` | **COPY** | `(ram, 0x8d3688, 4)` | `(ram, 0x8d3688, 4)` | Direct copy/assignment of a value |
| 349 | `0x6e1a50` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 350 | `0x6e1a50` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 351 | `0x6e1a50` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |