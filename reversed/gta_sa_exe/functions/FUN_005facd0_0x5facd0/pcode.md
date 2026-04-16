# P-code Listing: `FUN_005facd0`

> **Function:** `FUN_005facd0` | **Entry:** `0x5facd0` | **Total ops:** 473

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5facd0` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x5facd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5facd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5facd3` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5facdb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5facdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5face4` | **CBRANCH** | `` | `(ram, 0x5fad45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5face4` | **COPY** | `(unique, 0x1000083d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 8 | `0x5face4` | **COPY** | `(unique, 0x1000084d, 4)` | `(unique, 0x10000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5face6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5face8` | **CBRANCH** | `` | `(ram, 0x5fad45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5face8` | **COPY** | `(unique, 0x10000841, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5facea` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x5facea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5facea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5faced` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5facef` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 17 | `0x5facef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5facf2` | **CBRANCH** | `` | `(ram, 0x5facf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5facf4` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x5facf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5facf7` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x5facf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5facf7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5facf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5facfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5facfc` | **CBRANCH** | `` | `(ram, 0x5fad03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5facfe` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 28 | `0x5facfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5fad01` | **BRANCH** | `` | `(ram, 0x5fad06, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x5fad03` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x5fad03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5fad06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x5fad06` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5fad08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x5fad08` | **FLOAT_SUB** | `(unique, 0x10000654, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x5fad0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5fad0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5fad0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5fad0d` | **FLOAT_SUB** | `(unique, 0x100006bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x5fad0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5fad10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5fad10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5fad13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5fad13` | **FLOAT_SUB** | `(unique, 0x100006e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x5fad13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5fad18` | **FLOAT_MULT** | `(unique, 0x10000668, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000654, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x5fad1c` | **FLOAT_MULT** | `(unique, 0x100006cc, 4)` | `(unique, 0x100006e0, 4), (unique, 0x100006e0, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x5fad1e` | **FLOAT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x100006cc, 4), (unique, 0x10000668, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x5fad22` | **FLOAT_MULT** | `(unique, 0x1000069c, 4)` | `(unique, 0x100006bc, 4), (unique, 0x100006bc, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x5fad24` | **FLOAT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x1000069c, 4), (unique, 0x10000674, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x5fad30` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000680, 4), (const, 0x4cbebc20, 4)` | Floating-point less-than |
| 52 | `0x5fad30` | **COPY** | `(unique, 0x10000034, 4)` | `(const, 0x4cbebc20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5fad3b` | **CBRANCH** | `` | `(ram, 0x5fad45, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5fad3b` | **COPY** | `(unique, 0x10000845, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 55 | `0x5fad3b` | **COPY** | `(unique, 0x10000855, 4)` | `(unique, 0x10000034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5fad41` | **COPY** | `(unique, 0x10000849, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 57 | `0x5fad41` | **COPY** | `(unique, 0x10000859, 4)` | `(unique, 0x10000680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5fad45` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 59 | `0x5fad45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5fad45` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000083d, 4), (unique, 0x10000841, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x5fad45` | **MULTIEQUAL** | `(unique, 0x10000004, 4)` | `(unique, 0x1000084d, 4), (unique, 0x1000084d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5fad45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5fad48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x5fad4a` | **CBRANCH** | `` | `(ram, 0x5fada7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5fad4a` | **COPY** | `(unique, 0x1000082d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 66 | `0x5fad4a` | **COPY** | `(unique, 0x1000085d, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5fad4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x5fad4e` | **CBRANCH** | `` | `(ram, 0x5fada7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5fad4e` | **COPY** | `(unique, 0x10000831, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 70 | `0x5fad4e` | **COPY** | `(unique, 0x10000861, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5fad50` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x5fad50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5fad50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5fad53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x5fad55` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 76 | `0x5fad55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5fad58` | **CBRANCH** | `` | `(ram, 0x5fad5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5fad5a` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x5fad5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5fad5d` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x5fad5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5fad5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5fad5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5fad60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x5fad62` | **CBRANCH** | `` | `(ram, 0x5fad69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5fad64` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x5fad64` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5fad67` | **BRANCH** | `` | `(ram, 0x5fad6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x5fad69` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x5fad69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5fad6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x5fad6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x5fad6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 94 | `0x5fad6e` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x5fad70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5fad70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5fad73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5fad73` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x5fad73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5fad76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5fad76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5fad79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5fad79` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 104 | `0x5fad79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x5fad7e` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x5fad82` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x5fad84` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000098, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x5fad88` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x5fad8a` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x100000e0, 4), (unique, 0x1000008c, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x5fad96` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000080, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x5fad9d` | **CBRANCH** | `` | `(ram, 0x5fada7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5fad9d` | **COPY** | `(unique, 0x10000835, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 113 | `0x5fad9d` | **COPY** | `(unique, 0x10000865, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5fada3` | **COPY** | `(unique, 0x10000839, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 115 | `0x5fada3` | **COPY** | `(unique, 0x10000869, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5fada7` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x5fada7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5fada7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000082d, 4), (unique, 0x10000831, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5fada7` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x1000085d, 4), (unique, 0x10000861, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5fada7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5fadaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x5fadac` | **CBRANCH** | `` | `(ram, 0x5fae09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5fadac` | **COPY** | `(unique, 0x1000081d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 124 | `0x5fadac` | **COPY** | `(unique, 0x1000086d, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5fadae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x5fadb0` | **CBRANCH** | `` | `(ram, 0x5fae09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5fadb0` | **COPY** | `(unique, 0x10000821, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 128 | `0x5fadb0` | **COPY** | `(unique, 0x10000871, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x5fadb2` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x5fadb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5fadb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5fadb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x5fadb7` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 134 | `0x5fadb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5fadba` | **CBRANCH** | `` | `(ram, 0x5fadbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5fadbc` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 137 | `0x5fadbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5fadbf` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 139 | `0x5fadbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x5fadbf` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5fadbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5fadc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x5fadc4` | **CBRANCH** | `` | `(ram, 0x5fadcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x5fadc6` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x5fadc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5fadc9` | **BRANCH** | `` | `(ram, 0x5fadce, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x5fadcb` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x5fadcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5fadce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 150 | `0x5fadce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x5fadd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x5fadd0` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x5fadd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x5fadd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x5fadd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x5fadd5` | **FLOAT_SUB** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 157 | `0x5fadd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x5fadd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x5fadd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x5faddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5faddb` | **FLOAT_SUB** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 162 | `0x5faddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5fade0` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000184, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x5fade4` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001a8, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x5fade6` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000170, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x5fadea` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001d8, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x5fadec` | **FLOAT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x100001b8, 4), (unique, 0x10000164, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x5fadf8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000158, 4), (unique, 0x10000038, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x5fadff` | **CBRANCH** | `` | `(ram, 0x5fae09, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5fadff` | **COPY** | `(unique, 0x10000825, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 171 | `0x5fadff` | **COPY** | `(unique, 0x10000875, 4)` | `(unique, 0x10000038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5fae05` | **COPY** | `(unique, 0x10000829, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 173 | `0x5fae05` | **COPY** | `(unique, 0x10000879, 4)` | `(unique, 0x10000158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5fae09` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 175 | `0x5fae09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x5fae09` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000081d, 4), (unique, 0x10000821, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5fae09` | **MULTIEQUAL** | `(unique, 0x10000110, 4)` | `(unique, 0x1000086d, 4), (unique, 0x10000871, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5fae09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x5fae0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x5fae0e` | **CBRANCH** | `` | `(ram, 0x5fae6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5fae0e` | **COPY** | `(unique, 0x1000080d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 182 | `0x5fae0e` | **COPY** | `(unique, 0x1000087d, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5fae10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x5fae12` | **CBRANCH** | `` | `(ram, 0x5fae6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5fae12` | **COPY** | `(unique, 0x10000811, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 186 | `0x5fae12` | **COPY** | `(unique, 0x10000881, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5fae14` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x5fae14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5fae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5fae17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x5fae19` | **INT_ADD** | `(unique, 0x10000929, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 192 | `0x5fae19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x5fae1c` | **CBRANCH** | `` | `(ram, 0x5fae21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5fae1e` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x5fae1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5fae21` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 197 | `0x5fae21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5fae21` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5fae21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5fae24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x5fae26` | **CBRANCH** | `` | `(ram, 0x5fae2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x5fae28` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 203 | `0x5fae28` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5fae2b` | **BRANCH** | `` | `(ram, 0x5fae30, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x5fae2d` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 206 | `0x5fae2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x5fae30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 208 | `0x5fae30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x5fae32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 210 | `0x5fae32` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 211 | `0x5fae34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x5fae34` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x5fae37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x5fae37` | **FLOAT_SUB** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 215 | `0x5fae37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x5fae3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x5fae3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x5fae3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x5fae3d` | **FLOAT_SUB** | `(unique, 0x10000280, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 220 | `0x5fae3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x5fae42` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000025c, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x5fae46` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000280, 4), (unique, 0x10000280, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x5fae48` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000248, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x5fae4c` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b0, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x5fae4e` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x10000290, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x5fae5a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000230, 4), (unique, 0x10000110, 4)` | Floating-point less-than |
| | | | | | |
| 227 | `0x5fae61` | **CBRANCH** | `` | `(ram, 0x5fae6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x5fae61` | **COPY** | `(unique, 0x10000815, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 229 | `0x5fae61` | **COPY** | `(unique, 0x10000885, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x5fae67` | **COPY** | `(unique, 0x10000819, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 231 | `0x5fae67` | **COPY** | `(unique, 0x10000889, 4)` | `(unique, 0x10000230, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x5fae6b` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 233 | `0x5fae6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x5fae6b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000080d, 4), (unique, 0x10000811, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5fae6b` | **MULTIEQUAL** | `(unique, 0x100001e8, 4)` | `(unique, 0x1000087d, 4), (unique, 0x10000881, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5fae6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5fae6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x5fae70` | **CBRANCH** | `` | `(ram, 0x5faecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5fae70` | **COPY** | `(unique, 0x100007fd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 240 | `0x5fae70` | **COPY** | `(unique, 0x1000088d, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x5fae72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 242 | `0x5fae74` | **CBRANCH** | `` | `(ram, 0x5faecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5fae74` | **COPY** | `(unique, 0x10000801, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 244 | `0x5fae74` | **COPY** | `(unique, 0x10000891, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x5fae76` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x5fae76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x5fae76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5fae79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x5fae7b` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 250 | `0x5fae7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5fae7e` | **CBRANCH** | `` | `(ram, 0x5fae83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x5fae80` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 253 | `0x5fae80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x5fae83` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 255 | `0x5fae83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x5fae83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5fae83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5fae86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x5fae88` | **CBRANCH** | `` | `(ram, 0x5fae8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5fae8a` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 261 | `0x5fae8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5fae8d` | **BRANCH** | `` | `(ram, 0x5fae92, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x5fae8f` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 264 | `0x5fae8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5fae92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 266 | `0x5fae92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x5fae94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 268 | `0x5fae94` | **FLOAT_SUB** | `(unique, 0x10000334, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 269 | `0x5fae96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x5fae96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5fae99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x5fae99` | **FLOAT_SUB** | `(unique, 0x10000388, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 273 | `0x5fae99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x5fae9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x5fae9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x5fae9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x5fae9f` | **FLOAT_SUB** | `(unique, 0x10000358, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 278 | `0x5fae9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5faea4` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000334, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x5faea8` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000358, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x5faeaa` | **FLOAT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000320, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x5faeae` | **FLOAT_MULT** | `(unique, 0x10000368, 4)` | `(unique, 0x10000388, 4), (unique, 0x10000388, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x5faeb0` | **FLOAT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000368, 4), (unique, 0x10000314, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x5faebc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000308, 4), (unique, 0x100001e8, 4)` | Floating-point less-than |
| | | | | | |
| 285 | `0x5faec3` | **CBRANCH** | `` | `(ram, 0x5faecd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x5faec3` | **COPY** | `(unique, 0x10000805, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 287 | `0x5faec3` | **COPY** | `(unique, 0x10000895, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x5faec9` | **COPY** | `(unique, 0x10000809, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 289 | `0x5faec9` | **COPY** | `(unique, 0x10000899, 4)` | `(unique, 0x10000308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x5faecd` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 291 | `0x5faecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x5faecd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100007fd, 4), (unique, 0x10000801, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5faecd` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(unique, 0x1000088d, 4), (unique, 0x10000891, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5faecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5faed0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x5faed2` | **CBRANCH** | `` | `(ram, 0x5faf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5faed2` | **COPY** | `(unique, 0x100007ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 298 | `0x5faed2` | **COPY** | `(unique, 0x1000089d, 4)` | `(unique, 0x100002c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x5faed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x5faed6` | **CBRANCH** | `` | `(ram, 0x5faf2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5faed6` | **COPY** | `(unique, 0x100007f1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 302 | `0x5faed6` | **COPY** | `(unique, 0x100008a1, 4)` | `(unique, 0x100002c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x5faed8` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x5faed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x5faed8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x5faedb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x5faedd` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 308 | `0x5faedd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5faee0` | **CBRANCH** | `` | `(ram, 0x5faee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x5faee2` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x5faee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x5faee5` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 313 | `0x5faee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x5faee5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5faee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x5faee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 317 | `0x5faeea` | **CBRANCH** | `` | `(ram, 0x5faef1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x5faeec` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 319 | `0x5faeec` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5faeef` | **BRANCH** | `` | `(ram, 0x5faef4, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x5faef1` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 322 | `0x5faef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5faef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 324 | `0x5faef4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x5faef6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 326 | `0x5faef6` | **FLOAT_SUB** | `(unique, 0x1000040c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 327 | `0x5faef8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5faef8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5faefb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x5faefb` | **FLOAT_SUB** | `(unique, 0x10000460, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 331 | `0x5faefb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x5faefe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x5faefe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x5faf01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5faf01` | **FLOAT_SUB** | `(unique, 0x10000430, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 336 | `0x5faf01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x5faf06` | **FLOAT_MULT** | `(unique, 0x100003f8, 4)` | `(unique, 0x1000040c, 4), (unique, 0x1000040c, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x5faf0a` | **FLOAT_MULT** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000430, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x5faf0c` | **FLOAT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x1000041c, 4), (unique, 0x100003f8, 4)` | Floating-point addition |
| | | | | | |
| 340 | `0x5faf10` | **FLOAT_MULT** | `(unique, 0x10000440, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000460, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x5faf12` | **FLOAT_ADD** | `(unique, 0x100003e0, 4)` | `(unique, 0x10000440, 4), (unique, 0x100003ec, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x5faf1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003e0, 4), (unique, 0x100002c0, 4)` | Floating-point less-than |
| | | | | | |
| 343 | `0x5faf25` | **CBRANCH** | `` | `(ram, 0x5faf2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5faf25` | **COPY** | `(unique, 0x100007f5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 345 | `0x5faf25` | **COPY** | `(unique, 0x100008a5, 4)` | `(unique, 0x100002c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5faf2b` | **COPY** | `(unique, 0x100007f9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 347 | `0x5faf2b` | **COPY** | `(unique, 0x100008a9, 4)` | `(unique, 0x100003e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5faf2f` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 349 | `0x5faf2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x5faf2f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100007ed, 4), (unique, 0x100007f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5faf2f` | **MULTIEQUAL** | `(unique, 0x10000398, 4)` | `(unique, 0x1000089d, 4), (unique, 0x100008a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5faf2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x5faf32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x5faf34` | **CBRANCH** | `` | `(ram, 0x5faf91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 355 | `0x5faf34` | **COPY** | `(unique, 0x100007dd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 356 | `0x5faf34` | **COPY** | `(unique, 0x100008ad, 4)` | `(unique, 0x10000398, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5faf36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x5faf38` | **CBRANCH** | `` | `(ram, 0x5faf91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5faf38` | **COPY** | `(unique, 0x100007e1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 360 | `0x5faf38` | **COPY** | `(unique, 0x100008b1, 4)` | `(unique, 0x10000398, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x5faf3a` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 362 | `0x5faf3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x5faf3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5faf3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x5faf3f` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 366 | `0x5faf3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x5faf42` | **CBRANCH** | `` | `(ram, 0x5faf47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x5faf44` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 369 | `0x5faf44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x5faf47` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 371 | `0x5faf47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x5faf47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5faf47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x5faf4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x5faf4c` | **CBRANCH** | `` | `(ram, 0x5faf53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x5faf4e` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 377 | `0x5faf4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x5faf51` | **BRANCH** | `` | `(ram, 0x5faf56, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x5faf53` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 380 | `0x5faf53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x5faf56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 382 | `0x5faf56` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x5faf58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 384 | `0x5faf58` | **FLOAT_SUB** | `(unique, 0x100004e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 385 | `0x5faf5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x5faf5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x5faf5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x5faf5d` | **FLOAT_SUB** | `(unique, 0x10000538, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 389 | `0x5faf5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x5faf60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x5faf60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x5faf63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x5faf63` | **FLOAT_SUB** | `(unique, 0x10000508, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 394 | `0x5faf63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x5faf68` | **FLOAT_MULT** | `(unique, 0x100004d0, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e4, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x5faf6c` | **FLOAT_MULT** | `(unique, 0x100004f4, 4)` | `(unique, 0x10000508, 4), (unique, 0x10000508, 4)` | Floating-point multiplication |
| | | | | | |
| 397 | `0x5faf6e` | **FLOAT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x100004f4, 4), (unique, 0x100004d0, 4)` | Floating-point addition |
| | | | | | |
| 398 | `0x5faf72` | **FLOAT_MULT** | `(unique, 0x10000518, 4)` | `(unique, 0x10000538, 4), (unique, 0x10000538, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x5faf74` | **FLOAT_ADD** | `(unique, 0x100004b8, 4)` | `(unique, 0x10000518, 4), (unique, 0x100004c4, 4)` | Floating-point addition |
| | | | | | |
| 400 | `0x5faf80` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004b8, 4), (unique, 0x10000398, 4)` | Floating-point less-than |
| | | | | | |
| 401 | `0x5faf87` | **CBRANCH** | `` | `(ram, 0x5faf91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5faf87` | **COPY** | `(unique, 0x100007e5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 403 | `0x5faf87` | **COPY** | `(unique, 0x100008b5, 4)` | `(unique, 0x10000398, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x5faf8d` | **COPY** | `(unique, 0x100007e9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 405 | `0x5faf8d` | **COPY** | `(unique, 0x100008b9, 4)` | `(unique, 0x100004b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5faf91` | **INT_ADD** | `(unique, 0x10000991, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 407 | `0x5faf91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x5faf91` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100007dd, 4), (unique, 0x100007e1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x5faf91` | **MULTIEQUAL** | `(unique, 0x10000470, 4)` | `(unique, 0x100008ad, 4), (unique, 0x100008b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5faf91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x5faf94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 412 | `0x5faf96` | **CBRANCH** | `` | `(ram, 0x5faff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 413 | `0x5faf96` | **COPY** | `(unique, 0x100007cd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 414 | `0x5faf96` | **COPY** | `(unique, 0x100008bd, 4)` | `(unique, 0x10000470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x5faf98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x5faf9a` | **CBRANCH** | `` | `(ram, 0x5faff3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5faf9a` | **COPY** | `(unique, 0x100007d1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 418 | `0x5faf9a` | **COPY** | `(unique, 0x100008c1, 4)` | `(unique, 0x10000470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5faf9c` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 420 | `0x5faf9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x5faf9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x5faf9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x5fafa1` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 424 | `0x5fafa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x5fafa4` | **CBRANCH** | `` | `(ram, 0x5fafa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x5fafa6` | **INT_ADD** | `(unique, 0x1000099d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 427 | `0x5fafa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5fafa9` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 429 | `0x5fafa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x5fafa9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5fafa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x5fafac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x5fafae` | **CBRANCH** | `` | `(ram, 0x5fafb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x5fafb0` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 435 | `0x5fafb0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x5fafb3` | **BRANCH** | `` | `(ram, 0x5fafb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 437 | `0x5fafb5` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 438 | `0x5fafb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x5fafb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 440 | `0x5fafb8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 441 | `0x5fafba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 442 | `0x5fafba` | **FLOAT_SUB** | `(unique, 0x100005bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 443 | `0x5fafbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x5fafbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x5fafbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x5fafbf` | **FLOAT_SUB** | `(unique, 0x10000610, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 447 | `0x5fafbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x5fafc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x5fafc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x5fafc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x5fafc5` | **FLOAT_SUB** | `(unique, 0x100005e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 452 | `0x5fafc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x5fafca` | **FLOAT_MULT** | `(unique, 0x100005a8, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005bc, 4)` | Floating-point multiplication |
| | | | | | |
| 454 | `0x5fafce` | **FLOAT_MULT** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005e0, 4), (unique, 0x100005e0, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x5fafd0` | **FLOAT_ADD** | `(unique, 0x1000059c, 4)` | `(unique, 0x100005cc, 4), (unique, 0x100005a8, 4)` | Floating-point addition |
| | | | | | |
| 456 | `0x5fafd4` | **FLOAT_MULT** | `(unique, 0x100005f0, 4)` | `(unique, 0x10000610, 4), (unique, 0x10000610, 4)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x5fafd6` | **FLOAT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x100005f0, 4), (unique, 0x1000059c, 4)` | Floating-point addition |
| | | | | | |
| 458 | `0x5fafe2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000590, 4), (unique, 0x10000470, 4)` | Floating-point less-than |
| | | | | | |
| 459 | `0x5fafe9` | **CBRANCH** | `` | `(ram, 0x5faff3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 460 | `0x5fafe9` | **COPY** | `(unique, 0x100007d5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 461 | `0x5fafe9` | **COPY** | `(unique, 0x100008c5, 4)` | `(unique, 0x10000470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x5fafef` | **COPY** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 463 | `0x5fafef` | **COPY** | `(unique, 0x100008c9, 4)` | `(unique, 0x10000590, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x5faff3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100007cd, 4), (unique, 0x100007d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5faff3` | **MULTIEQUAL** | `(unique, 0x10000548, 4)` | `(unique, 0x100008bd, 4), (unique, 0x100008c1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x5faff7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x5faff9` | **CBRANCH** | `` | `(ram, 0x5fb005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x5faffc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000548, 4)` | Store value to memory address |
| | | | | | |
| 469 | `0x5fafff` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x5fb002` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 471 | `0x5fb009` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x5fb00c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |