# P-code Listing: `FUN_00426bc0`

> **Function:** `FUN_00426bc0` | **Entry:** `0x426bc0` | **Total ops:** 372

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156c780` | `0x4212c0` | — | [method.md](../thunk_FUN_0156c780_0x4212c0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426bc0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd4f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x426bcf` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x426bcf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x426bcf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x426bcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x426bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x426bd5` | **CBRANCH** | `` | `(ram, 0x426bec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x426bd7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x403d3f7d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x426bdf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3e16872b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x426be7` | **BRANCH** | `` | `(ram, 0x426c74, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x426bec` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd518, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x426bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x426bf5` | **CBRANCH** | `` | `(ram, 0x426c01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x426bf7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f3e76c9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x426bff` | **BRANCH** | `` | `(ram, 0x426c6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x426c01` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd51c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x426c08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x426c0a` | **CBRANCH** | `` | `(ram, 0x426c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x426c0c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3d3020c5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x426c14` | **BRANCH** | `` | `(ram, 0x426c6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x426c16` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd520, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x426c1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x426c1f` | **CBRANCH** | `` | `(ram, 0x426c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x426c21` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f924dd3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x426c29` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3e147ae1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x426c31` | **BRANCH** | `` | `(ram, 0x426c74, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x426c33` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd524, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x426c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x426c3c` | **CBRANCH** | `` | `(ram, 0x426c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x426c3e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x426c46` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd449ba6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x426c4e` | **BRANCH** | `` | `(ram, 0x426c74, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x426c57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4212c0, 8)` | Direct function call |
| 33 | `0x426c57` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x426c57` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x426c57` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x426c57` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x426c57` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x426c5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x426c5e` | **CBRANCH** | `` | `(ram, 0x426ede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x426c64` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x426c6c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x426c6c` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x426c6c` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x426c6c` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x426c6c` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x426c6c` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x426c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x426c74` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x426c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x426c74` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x426c74` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x426c74` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x426c74` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x426c74` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x426c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x426c74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x426c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x426c77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x426c79` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x426c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x426c7c` | **CBRANCH** | `` | `(ram, 0x426c81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x426c7e` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 63 | `0x426c7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x426c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x426c81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x426c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x426c89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x426c89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x426c97` | **CBRANCH** | `` | `(ram, 0x426cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x426c9b` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 71 | `0x426c9b` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x426c9b` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x426c9b` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x426c9b` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x426c9b` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x426ca0` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x426ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x426ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x426ca7` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 80 | `0x426ca7` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x426ca7` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x426ca7` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x426ca7` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x426ca7` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x426cac` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x426cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x426cac` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x426cac` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x426cac` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x426cac` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x426cac` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x426cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x426caf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x426cb4` | **CBRANCH** | `` | `(ram, 0x426cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x426cb8` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 96 | `0x426cb8` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x426cb8` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x426cb8` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x426cb8` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x426cb8` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x426cbd` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x426cbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x426cbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x426cc4` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 105 | `0x426cc4` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x426cc4` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x426cc4` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x426cc4` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x426cc4` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x426cc9` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x426cc9` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x426cc9` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x426cc9` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x426cc9` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x426ccd` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 116 | `0x426ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x426ccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x426cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x426cd2` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x426cd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x426cd2` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 122 | `0x426cd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x426cd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 124 | `0x426cd9` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x426cdb` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000072, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x426cdd` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x426ce5` | **CBRANCH** | `` | `(ram, 0x426cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x426ce9` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 129 | `0x426ce9` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x426ce9` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x426ce9` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x426ce9` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x426ce9` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x426cee` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x426cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x426cee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x426cf5` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 138 | `0x426cf5` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x426cf5` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x426cf5` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x426cf5` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x426cf5` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x426cfa` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x426cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x426cfa` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x426cfa` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x426cfa` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x426cfa` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x426cfa` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x426cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x426cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x426cff` | **CBRANCH** | `` | `(ram, 0x426d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x426d03` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 154 | `0x426d03` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x426d03` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x426d03` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x426d03` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x426d03` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x426d08` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x426d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x426d08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x426d0f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 163 | `0x426d0f` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x426d0f` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x426d0f` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x426d0f` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x426d0f` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x426d14` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x426d14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x426d14` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x426d14` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x426d14` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x426d14` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x426d14` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x426d14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x426d1b` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 177 | `0x426d1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x426d1b` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 179 | `0x426d1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x426d26` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x426d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x426d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x426d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x426d2b` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 185 | `0x426d2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x426d2b` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 187 | `0x426d2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x426d2f` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 189 | `0x426d2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x426d32` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000b6, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x426d34` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x426d38` | **CBRANCH** | `` | `(ram, 0x426d3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x426d3a` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x426d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x426d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x426d3d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x426d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 198 | `0x426d43` | **FLOAT_SUB** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 199 | `0x426d49` | **CBRANCH** | `` | `(ram, 0x426d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x426d4b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 201 | `0x426d4e` | **BRANCH** | `` | `(ram, 0x426d53, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x426d50` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 203 | `0x426d53` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x426d53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x426d53` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x426d53` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000c6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 207 | `0x426d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x426d64` | **CALL** | `(unique, 0x1000028c, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000f2, 4), (unique, 0x1...` | Direct function call |
| 209 | `0x426d64` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x426d64` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x426d64` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x426d64` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x426d64` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x426d64` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x426d69` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 216 | `0x426d69` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x426d69` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 218 | `0x426d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x426d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 220 | `0x426d6d` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x426d6d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000231, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x426d74` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 223 | `0x426d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x426d74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x426d7a` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 226 | `0x426d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x426d7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x426d81` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0xa900, 4), (const, 0x4019999a, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x426d87` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x426d91` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x426d99` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f2, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x426d9d` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000014e, 4)` | Floating-point addition |
| | | | | | |
| 233 | `0x426d9f` | **FLOAT_SQRT** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000146, 4)` | Floating-point square root |
| | | | | | |
| 234 | `0x426da5` | **FLOAT_DIV** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000013e, 4)` | Floating-point division |
| | | | | | |
| 235 | `0x426dad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 236 | `0x426dad` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 237 | `0x426dad` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x426daf` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 239 | `0x426daf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 240 | `0x426dba` | **CBRANCH** | `` | `(ram, 0x426dd3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x426dc0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 242 | `0x426dc0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 243 | `0x426dc0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x426dc6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 245 | `0x426dc6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 246 | `0x426dd1` | **CBRANCH** | `` | `(ram, 0x426dc0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x426dd3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 248 | `0x426dd3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x426ddb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 250 | `0x426dde` | **CBRANCH** | `` | `(ram, 0x426df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x426de0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 252 | `0x426de0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 253 | `0x426de0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x426de6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 255 | `0x426dee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 256 | `0x426df1` | **CBRANCH** | `` | `(ram, 0x426de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x426df3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 258 | `0x426df3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 259 | `0x426df3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x426dfe` | **CBRANCH** | `` | `(ram, 0x426e02, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x426e00` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 262 | `0x426e02` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x426e06` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000012a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x426e10` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000017a, 4)` | P-code operation |
| 265 | `0x426e10` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 266 | `0x426e19` | **CBRANCH** | `` | `(ram, 0x426e47, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x426e1b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000017a, 4)` | P-code operation |
| | | | | | |
| 268 | `0x426e1f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x426e21` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 270 | `0x426e21` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 271 | `0x426e21` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x426e21` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x426e21` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x426e21` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x426e21` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x426e23` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 277 | `0x426e23` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 278 | `0x426e2e` | **CBRANCH** | `` | `(ram, 0x426e47, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x426e30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 280 | `0x426e32` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(unique, 0xa900, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x426e32` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x426e38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000018a, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 283 | `0x426e43` | **CBRANCH** | `` | `(ram, 0x426e32, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x426e45` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000018a, 4)` | Store value to memory address |
| 285 | `0x426e45` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x426e45` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x426e45` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x426e45` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x426e45` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x426e47` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x426e47` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x426e47` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x426e47` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x426e47` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x426e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 296 | `0x426e4d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 297 | `0x426e4d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 298 | `0x426e4f` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 299 | `0x426e4f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 300 | `0x426e5a` | **CBRANCH** | `` | `(ram, 0x426e73, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x426e60` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 302 | `0x426e60` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 303 | `0x426e60` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x426e66` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 305 | `0x426e66` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 306 | `0x426e71` | **CBRANCH** | `` | `(ram, 0x426e60, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x426e73` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 308 | `0x426e73` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x426e7b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 310 | `0x426e7e` | **CBRANCH** | `` | `(ram, 0x426e93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x426e80` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 312 | `0x426e80` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 313 | `0x426e80` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x426e86` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 315 | `0x426e8e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 316 | `0x426e91` | **CBRANCH** | `` | `(ram, 0x426e80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x426e93` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 318 | `0x426e93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 319 | `0x426e93` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x426e9e` | **CBRANCH** | `` | `(ram, 0x426ea2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x426ea0` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 322 | `0x426ea2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000017a, 4)` | P-code operation |
| 323 | `0x426ea2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 324 | `0x426ea2` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x426eab` | **CBRANCH** | `` | `(ram, 0x426edc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x426ead` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000017a, 4)` | P-code operation |
| 327 | `0x426ead` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 328 | `0x426eb1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 329 | `0x426eb1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 330 | `0x426eb1` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x426eb1` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x426eb1` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x426eb1` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x426eb1` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x426eb3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 336 | `0x426ebb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 337 | `0x426ebe` | **CBRANCH** | `` | `(ram, 0x426ede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x426ec0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x426ec2` | **MULTIEQUAL** | `(unique, 0x100001a6, 4)` | `(unique, 0xa900, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x426ec2` | **FLOAT_SUB** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001a6, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 341 | `0x426ed0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100001aa, 4)` | Floating-point less-than |
| | | | | | |
| 342 | `0x426ed3` | **CBRANCH** | `` | `(ram, 0x426ec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x426ed5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001aa, 4)` | Store value to memory address |
| 344 | `0x426ed5` | **INDIRECT** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x426ed5` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x426ed5` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x426ed5` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x426ed5` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x426edb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 350 | `0x426edb` | **COPY** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2)` | Direct copy/assignment of a value |
| 351 | `0x426edb` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 352 | `0x426edb` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 353 | `0x426edb` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 354 | `0x426edb` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x426ede` | **MULTIEQUAL** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2), (ram, 0x8cd4f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x426ede` | **MULTIEQUAL** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (ram, 0x8cd518, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x426ede` | **MULTIEQUAL** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (ram, 0x8cd51c, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x426ede` | **MULTIEQUAL** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (ram, 0x8cd520, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x426ede` | **MULTIEQUAL** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (ram, 0x8cd524, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 360 | `0x426ee2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 361 | `0x426ee2` | **COPY** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2)` | Direct copy/assignment of a value |
| 362 | `0x426ee2` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 363 | `0x426ee2` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 364 | `0x426ee2` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 365 | `0x426ee2` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 366 | `0x426ee2` | **COPY** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2)` | Direct copy/assignment of a value |
| 367 | `0x426ee2` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 368 | `0x426ee2` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 369 | `0x426ee2` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 370 | `0x426ee2` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| 371 | `0x426ee2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |