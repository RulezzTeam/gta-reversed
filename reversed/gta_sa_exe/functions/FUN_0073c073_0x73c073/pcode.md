# P-code Listing: `FUN_0073c073`

> **Function:** `FUN_0073c073` | **Entry:** `0x73c073` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00506ec0` | `0x506ec0` | — | [method.md](../FUN_00506ec0_0x506ec0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053f9a0` | `0x53f9a0` | — | [method.md](../FUN_0053f9a0_0x53f9a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c075` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x73c075` | **CBRANCH** | `` | `(ram, 0x73c123, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x73c089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x98, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x73c08b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x94, 4)` | Load value from memory address |
| 4 | `0x73c08b` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x73c091` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x73c091` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x73c094` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x73c094` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9 | `0x73c094` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x94, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x73c09b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x73c09b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x98, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x73c09e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x73c09e` | **FLOAT_SUB** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x73c09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x94, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x73c0a9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 16 | `0x73c0a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x73c0b2` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 18 | `0x73c0b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x73c0b2` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 20 | `0x73c0b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x73c0b9` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x73c0b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x73c0b9` | **FLOAT_MULT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x73c0b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x73c0bc` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x73c0c2` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x73c0c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x73c0c2` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x73c0c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x73c0c5` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000074, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x73c0ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 32 | `0x73c0d9` | **CBRANCH** | `` | `(ram, 0x73c123, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x73c0e4` | **CALL** | `(unique, 0x1000010b, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 34 | `0x73c0e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x73c0e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000010b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x73c0eb` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 37 | `0x73c0eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x73c0eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x73c0ee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 40 | `0x73c0ee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x73c0fa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 42 | `0x73c100` | **CALL** | `` | `(ram, 0x506ec0, 8), (register, 0x18, 4), (unique, 0x17000...` | Direct function call |
| 43 | `0x73c100` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x73c105` | **BRANCH** | `` | `(ram, 0x73c123, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x73c123` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x73c123` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x73c125` | **CBRANCH** | `` | `(ram, 0x73c1bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x73c12b` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 49 | `0x73c12b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x73c12b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x73c12e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 52 | `0x73c131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x73c134` | **CBRANCH** | `` | `(ram, 0x73c1bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x73c13a` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0xc, 4), (const, 0x598, 4)` | Integer addition |
| 55 | `0x73c13a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x73c13a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x73c140` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x73c142` | **CBRANCH** | `` | `(ram, 0x73c149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x73c144` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x73c147` | **CBRANCH** | `` | `(ram, 0x73c1bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x73c14b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 62 | `0x73c14b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x73c150` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x73c150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x73c150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x73c156` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x73c158` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 68 | `0x73c15b` | **CBRANCH** | `` | `(ram, 0x73c160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x73c15d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 70 | `0x73c160` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x73c162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 72 | `0x73c162` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x73c167` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x73c167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x73c167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x73c16d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x73c16f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 78 | `0x73c172` | **CBRANCH** | `` | `(ram, 0x73c177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x73c174` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 80 | `0x73c177` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x73c179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 82 | `0x73c179` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x73c17e` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x73c17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x73c17e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x73c184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x73c186` | **CBRANCH** | `` | `(ram, 0x73c18d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x73c188` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x73c188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x73c18b` | **BRANCH** | `` | `(ram, 0x73c190, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x73c18d` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x73c18d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x73c190` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 94 | `0x73c190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x73c190` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x73c190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x73c193` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x73c193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x73c193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x73c196` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0xc, 4), (const, 0x598, 4)` | Integer addition |
| 101 | `0x73c196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x73c196` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x73c19d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x73c1a1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x73c1a6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x73c1ac` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17200, 4), (const, 0xf0, 4...` | Direct function call |
| 107 | `0x73c1ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73c1ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73c1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73c1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73c1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73c1ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x73c1b6` | **CALL** | `` | `(ram, 0x53f9a0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 114 | `0x73c1b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x73c1c2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x73c1cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x73c1cd` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |