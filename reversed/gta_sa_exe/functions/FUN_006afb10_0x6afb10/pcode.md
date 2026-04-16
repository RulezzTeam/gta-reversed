_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006afb10`

> **Function:** `FUN_006afb10` | **Entry:** `0x6afb10` | **Total ops:** 2774

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00406d10` | `0x406d10` | — | [method.md](../FUN_00406d10_0x406d10/method.md) | No |
| `FUN_00543d60` | `0x543d60` | — | [method.md](../FUN_00543d60_0x543d60/method.md) | No |
| `FUN_00543c90` | `0x543c90` | — | [method.md](../FUN_00543c90_0x543c90/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00543e90` | `0x543e90` | — | [method.md](../FUN_00543e90_0x543e90/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| float[4] | float[4 | — |
| float[10] | float[10 | — |
| undefined4 * | undefined4 | — |
| undefined4[4] | undefined4[4 | — |
| int[4] | int[4 | — |
| float[6] | float[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afb1b` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 1 | `0x6afb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6afb1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6afb21` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4 | `0x6afb21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6afb21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6afb24` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(register, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 7 | `0x6afb24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6afb24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6afb2a` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(register, 0x4, 4), (const, 0x7dc, 4)` | Integer addition |
| 10 | `0x6afb2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6afb2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6afb30` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6afb34` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(register, 0x4, 4), (const, 0x7e0, 4)` | Integer addition |
| 14 | `0x6afb34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6afb34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6afb3a` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6afb3e` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x6afb3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6afb3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6afb41` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x6afb41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6afb44` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 23 | `0x6afb44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6afb44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 25 | `0x6afb44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6afb4a` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6afb55` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6afb60` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x6afb6b` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6afb76` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x6afb76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6afb76` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x6afb76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6afb79` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 35 | `0x6afb79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6afb79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6afb7d` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x6afb7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6afb7d` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x6afb7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6afb80` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6afb84` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6afb88` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6afb90` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000055, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x6afb92` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 46 | `0x6afb92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6afb92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6afb95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 49 | `0x6afb95` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6afb97` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000075, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6afb99` | **FLOAT_ABS** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4)` | Floating-point absolute value |
| | | | | | |
| 52 | `0x6afb9b` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000071, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6afb9f` | **CBRANCH** | `` | `(ram, 0x6afbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6afba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x6afba8` | **CBRANCH** | `` | `(ram, 0x6afbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6afbaa` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6afbb2` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x6afbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6afbb2` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4), (ram, 0x8d3170, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6afbb2` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6afbb2` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x6afbb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x6afbb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6afbb5` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 94 | `0x6afbb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6afbb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x6afbb8` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x6afbc6` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x6afbc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6afbc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6afbc9` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x6afbd3` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 102 | `0x6afbd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6afbd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6afbda` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x6afbe0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6afbe7` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x6afbfa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x6afc00` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x6afc0c` | **CBRANCH** | `` | `(ram, 0x6afc5e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6afc0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x6afc10` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x6afc10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6afc13` | **CBRANCH** | `` | `(ram, 0x6afc18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6afc15` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x6afc15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6afc18` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(register, 0x4, 4), (const, 0x724, 4)` | Integer addition |
| 117 | `0x6afc18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x6afc18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6afc18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6afc1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x6afc1e` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x6afc24` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(register, 0x4, 4), (const, 0x728, 4)` | Integer addition |
| 123 | `0x6afc24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x6afc24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x6afc2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6afc2a` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 127 | `0x6afc2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6afc31` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(register, 0x4, 4), (const, 0x72c, 4)` | Integer addition |
| 129 | `0x6afc31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x6afc31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6afc3b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6afc3b` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 133 | `0x6afc3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6afc42` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x100000c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6afc46` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100000d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x6afc55` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100000e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x6afc5c` | **BRANCH** | `` | `(ram, 0x6afc94, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x6afc5e` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6afc6a` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x6afc76` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6afc7e` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x6afc86` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6afc8d` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x6afc94` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 145 | `0x6afc94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100000c8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100000d4, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100000e0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6afc94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x6afc94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6afc97` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x6afca5` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 158 | `0x6afca5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6afca5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6afca8` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x6afcb2` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 162 | `0x6afcb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6afcb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6afcb9` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x6afcbf` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x6afcc6` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6afcd9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x6afcdf` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x6afceb` | **CBRANCH** | `` | `(ram, 0x6afd40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x6afced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x6afcef` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 172 | `0x6afcef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6afcf2` | **CBRANCH** | `` | `(ram, 0x6afcf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6afcf4` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 175 | `0x6afcf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x6afcf7` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 177 | `0x6afcf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x6afcf7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6afcf7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6afcfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 181 | `0x6afcfd` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x6afd07` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(register, 0x4, 4), (const, 0x754, 4)` | Integer addition |
| 183 | `0x6afd07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x6afd07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6afd0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x6afd0d` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 187 | `0x6afd0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6afd14` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(register, 0x4, 4), (const, 0x758, 4)` | Integer addition |
| 189 | `0x6afd14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x6afd14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6afd1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6afd1a` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 193 | `0x6afd1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x6afd21` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x6afd28` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000124, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x6afd37` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000130, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x6afd3e` | **BRANCH** | `` | `(ram, 0x6afd79, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x6afd40` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x6afd4c` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x6afd58` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x6afd60` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x6afd6b` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x6afd72` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x6afd79` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 205 | `0x6afd79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000118, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000124, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000130, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6afd79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6afd79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6afd7c` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x6afd8a` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 218 | `0x6afd8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x6afd8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6afd8d` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6afd97` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 222 | `0x6afd97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x6afd97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6afd9e` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x6afda4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x6afdab` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x6afdbe` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 228 | `0x6afdc4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000154, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x6afdd0` | **CBRANCH** | `` | `(ram, 0x6afe25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x6afdd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 231 | `0x6afdd4` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 232 | `0x6afdd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x6afdd7` | **CBRANCH** | `` | `(ram, 0x6afddc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x6afdd9` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x6afdd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6afddc` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(register, 0x4, 4), (const, 0x77c, 4)` | Integer addition |
| 237 | `0x6afddc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x6afddc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x6afddc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6afde2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 241 | `0x6afde2` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x6afde8` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(register, 0x4, 4), (const, 0x780, 4)` | Integer addition |
| 243 | `0x6afde8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x6afde8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6afdee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6afdee` | **FLOAT_SUB** | `(unique, 0x10000174, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 247 | `0x6afdee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6afdf5` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(register, 0x4, 4), (const, 0x784, 4)` | Integer addition |
| 249 | `0x6afdf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x6afdf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6afdff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6afdff` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 253 | `0x6afdff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6afe06` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x6afe0d` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x6afe1c` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000180, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x6afe23` | **BRANCH** | `` | `(ram, 0x6afe5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x6afe25` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x6afe31` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x6afe3d` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x6afe45` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x6afe50` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x6afe57` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x6afe5e` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 265 | `0x6afe5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000168, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10000174, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000180, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x6afe5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x6afe5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6afe61` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x6afe6f` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 278 | `0x6afe6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x6afe6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6afe72` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x6afe7c` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 282 | `0x6afe7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x6afe7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6afe83` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x6afe89` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000018c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x6afe90` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x6afea3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 288 | `0x6afea9` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x6afeb5` | **CBRANCH** | `` | `(ram, 0x6afef7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x6afeb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 291 | `0x6afeb9` | **CBRANCH** | `` | `(ram, 0x6afec0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x6afebb` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 293 | `0x6afebb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6afebe` | **BRANCH** | `` | `(ram, 0x6afec3, 1)` | Unconditional jump to target address |
| | | | | | |
| 295 | `0x6afec0` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x6afec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6afec3` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(register, 0x4, 4), (const, 0x7a8, 4)` | Integer addition |
| 298 | `0x6afec3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x6afec3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x6afec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6afec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 302 | `0x6afec9` | **FLOAT_SUB** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x6afecf` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(register, 0x4, 4), (const, 0x7ac, 4)` | Integer addition |
| 304 | `0x6afecf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x6afecf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6afed5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x6afed5` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 308 | `0x6afed5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6afedc` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(register, 0x4, 4), (const, 0x7b0, 4)` | Integer addition |
| 310 | `0x6afedc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x6afedc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x6afee6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x6afee6` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 314 | `0x6afee6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x6afef5` | **BRANCH** | `` | `(ram, 0x6aff1b, 1)` | Unconditional jump to target address |
| 316 | `0x6afef5` | **COPY** | `(unique, 0x1000090a, 4)` | `(unique, 0x100001b8, 4)` | Direct copy/assignment of a value |
| 317 | `0x6afef5` | **COPY** | `(unique, 0x1000090e, 4)` | `(unique, 0x100001c4, 4)` | Direct copy/assignment of a value |
| 318 | `0x6afef5` | **COPY** | `(unique, 0x10000912, 4)` | `(unique, 0x100001d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x6afef7` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x6afeff` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x6aff03` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x6aff0b` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x6aff0f` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x6aff17` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x6aff1b` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x6aff1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001d0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x6aff1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001b8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x6aff1b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001c4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000090a, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000090e, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6aff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000912, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x6aff22` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(register, 0x4, 4), (const, 0x734, 4)` | Integer addition |
| 336 | `0x6aff22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x6aff2a` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x6aff31` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x6aff3c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x6aff3e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x6aff40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 342 | `0x6aff40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6aff40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6aff40` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6aff40` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x6aff40` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000018c, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000198, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100001a4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x6aff40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x6aff40` | **PTRSUB** | `(unique, 0x100005c2, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 405 | `0x6aff40` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x100009d2, 4), (register, 0x1c, 4)` | Integer addition |
| 406 | `0x6aff40` | **CAST** | `(unique, 0x100009d2, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| 407 | `0x6aff40` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x6aff44` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 409 | `0x6aff4f` | **CBRANCH** | `` | `(ram, 0x6b0082, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x6aff55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x6aff58` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 412 | `0x6aff58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x6aff58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x6aff5e` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 415 | `0x6aff5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x6aff5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x6aff68` | **CBRANCH** | `` | `(ram, 0x6aff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x6aff6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 419 | `0x6aff6d` | **CBRANCH** | `` | `(ram, 0x6aff7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x6aff75` | **FLOAT_SUB** | `(unique, 0x100001ec, 4)` | `(const, 0x3f800000, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x6aff7d` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 422 | `0x6aff7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x6aff7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x6aff7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x6aff85` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 426 | `0x6aff85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x6aff8b` | **CBRANCH** | `` | `(ram, 0x6affab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6aff8d` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 429 | `0x6aff8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x6aff92` | **CBRANCH** | `` | `(ram, 0x6affab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x6aff94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 432 | `0x6aff94` | **INT_AND** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 433 | `0x6aff96` | **CBRANCH** | `` | `(ram, 0x6affab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x6aff98` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 435 | `0x6aff98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x6aff98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x6aff9b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 438 | `0x6aff9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x6affa1` | **CBRANCH** | `` | `(ram, 0x6affab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x6affa3` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x6affab` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 442 | `0x6affab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 443 | `0x6affab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 444 | `0x6affb0` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 445 | `0x6affb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x6affb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x6affba` | **CBRANCH** | `` | `(ram, 0x6affea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x6affc1` | **CALL** | `(unique, 0x100009ee, 10)` | `(ram, 0x406d10, 8), (stack, 0xffffffffffffff24, 4)` | Direct function call |
| 449 | `0x6affc1` | **INDIRECT** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6affc1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6affc1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6affc1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6affc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6affc1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x6affc6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| 511 | `0x6affc6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 512 | `0x6affd4` | **CBRANCH** | `` | `(ram, 0x6affea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x6affd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 514 | `0x6affd8` | **CBRANCH** | `` | `(ram, 0x6affe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x6affda` | **COPY** | `(unique, 0x10000201, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6affe0` | **BRANCH** | `` | `(ram, 0x6b0006, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x6affe2` | **COPY** | `(unique, 0x10000229, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x6affe8` | **BRANCH** | `` | `(ram, 0x6b0006, 1)` | Unconditional jump to target address |
| | | | | | |
| 519 | `0x6affea` | **INT_ADD** | `(unique, 0x100009f8, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 520 | `0x6affea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x6affea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 522 | `0x6affea` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6affea` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6affea` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6affea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6affea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x6afff0` | **CBRANCH** | `` | `(ram, 0x6b000e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x6afff2` | **INT_ADD** | `(unique, 0x100009fc, 4)` | `(register, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 585 | `0x6afff2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 586 | `0x6afff2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x6afff8` | **FLOAT_ABS** | `(unique, 0x10000221, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 588 | `0x6afffa` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0x10000221, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 589 | `0x6b0000` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x10000219, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 590 | `0x6b0006` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000229, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6b0006` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000205, 4), (stack, 0xfffffffffffffed4, 4)` | Floating-point multiplication |
| 592 | `0x6b0006` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4), (ram, 0x8d3170, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x6b0006` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6b0006` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x6b0006` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x6b000e` | **MULTIEQUAL** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (ram, 0x8d3170, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x6b000e` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x6b000e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000209, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x6b000e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x6b0013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969152, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 713 | `0x6b0015` | **CBRANCH** | `` | `(ram, 0x6b0054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x6b0017` | **INT_ADD** | `(unique, 0x10000a00, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 715 | `0x6b0017` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x6b0017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 717 | `0x6b0017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x6b001d` | **CBRANCH** | `` | `(ram, 0x6b0054, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x6b0027` | **PTRSUB** | `(unique, 0x100005d2, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 720 | `0x6b0027` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a18, 4), (register, 0x1c, 4)` | Integer addition |
| 721 | `0x6b0027` | **CAST** | `(unique, 0x10000a18, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x6b002f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 723 | `0x6b002f` | **PTRSUB** | `(unique, 0x100005e2, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 724 | `0x6b002f` | **INT_ADD** | `(unique, 0x10000a20, 4)` | `(unique, 0x10000a1c, 4), (register, 0x1c, 4)` | Integer addition |
| 725 | `0x6b002f` | **CAST** | `(unique, 0x10000a1c, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| 726 | `0x6b002f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6b003a` | **PTRSUB** | `(unique, 0x100005f2, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| 728 | `0x6b003a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a24, 4), (register, 0xc, 4)` | Integer addition |
| 729 | `0x6b003a` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x6b0042` | **PTRSUB** | `(unique, 0x10000602, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x6b0042` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a28, 4), (register, 0xc, 4)` | Integer addition |
| 732 | `0x6b0042` | **CAST** | `(unique, 0x10000a28, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x6b004d` | **CALL** | `` | `(ram, 0x543d60, 8), (stack, 0xfffffffffffffed4, 4), (uniq...` | Direct function call |
| 734 | `0x6b004d` | **INDIRECT** | `(ram, 0x8d3170, 4)` | `(ram, 0x8d3170, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6b004d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6b004d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6b004d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)