# P-code Listing: `FUN_006c2970`

> **Function:** `FUN_006c2970` | **Entry:** `0x6c2970` | **Total ops:** 173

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
| 0 | `0x6c2978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000053, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x6c2978` | **INT_AND** | `(unique, 0x10000053, 4)` | `(ram, 0xc1c870, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x6c297a` | **CBRANCH** | `` | `(ram, 0x6c2983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6c297c` | **INT_OR** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x6c2983` | **MULTIEQUAL** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (ram, 0xc1c870, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x6c2987` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6c2987` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6c298a` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 8 | `0x6c298a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x6c298a` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x6c298a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6c2990` | **FLOAT_ABS** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4)` | Floating-point absolute value |
| | | | | | |
| 12 | `0x6c2998` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d32c8, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6c299e` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x6c29a0` | **COPY** | `(ram, 0xc1c86c, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6c29a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 16 | `0x6c29b1` | **CBRANCH** | `` | `(ram, 0x6c29bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6c29b3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x6c29bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 19 | `0x6c29bc` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |
| 20 | `0x6c29bc` | **COPY** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4)` | Direct copy/assignment of a value |
| 21 | `0x6c29bc` | **COPY** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6c29bc` | **COPY** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4)` | Direct copy/assignment of a value |
| 23 | `0x6c29bc` | **COPY** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4)` | Direct copy/assignment of a value |
| 24 | `0x6c29bc` | **COPY** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4)` | Direct copy/assignment of a value |
| 25 | `0x6c29bc` | **COPY** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4)` | Direct copy/assignment of a value |
| 26 | `0x6c29bc` | **COPY** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6c29bf` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 28 | `0x6c29bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x6c29bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6c29c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6c29c7` | **CBRANCH** | `` | `(ram, 0x6c29e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6c29cf` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(ram, 0x8d32c8, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x6c29d7` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x6c29e1` | **MULTIEQUAL** | `(ram, 0xc1c86c, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x6c29e7` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 36 | `0x6c29e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x6c29e7` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(ram, 0xc1c86c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 38 | `0x6c29e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6c29ed` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 40 | `0x6c29ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x6c29ed` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6c29ed` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c29ed` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c29ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6c29f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6c29f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6c29f6` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 48 | `0x6c29f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x6c29f6` | **FLOAT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 50 | `0x6c29f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6c29fc` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 52 | `0x6c29fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x6c29fc` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 54 | `0x6c29fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6c2a02` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x6c2a0e` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 57 | `0x6c2a0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x6c2a0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6c2a14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 60 | `0x6c2a14` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6c2a1c` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 62 | `0x6c2a1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6c2a1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6c2a22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6c2a22` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 66 | `0x6c2a22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6c2a2b` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 68 | `0x6c2a2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x6c2a2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6c2a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x6c2a33` | **CBRANCH** | `` | `(ram, 0x6c2a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6c2a3b` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000024, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x6c2a54` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x10000030, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x6c2a68` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000010, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x6c2a81` | **MULTIEQUAL** | `(ram, 0xc1c860, 4)` | `(unique, 0x10000024, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6c2a81` | **MULTIEQUAL** | `(ram, 0xc1c864, 4)` | `(unique, 0x10000030, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6c2a81` | **MULTIEQUAL** | `(ram, 0xc1c868, 4)` | `(unique, 0x10000010, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x6c2a87` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 79 | `0x6c2a87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x6c2a87` | **FLOAT_DIV** | `(unique, 0x1000003c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 81 | `0x6c2a87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6c2a99` | **FLOAT_SUB** | `(unique, 0x100000c3, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x6c2aab` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000003c, 4), (ram, 0xc1c860, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x6c2ab7` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x1000003c, 4), (ram, 0xc1c864, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6c2ac3` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x1000003c, 4), (ram, 0xc1c868, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6c2ad3` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(ram, 0xc1c86c, 4), (unique, 0x100000cf, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6c2ad9` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (ram, 0xc1c86c, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6c2ae5` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x10000107, 4), (ram, 0xc1c86c, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x6c2af1` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 90 | `0x6c2af1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6c2af1` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100000c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 92 | `0x6c2af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6c2afd` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 94 | `0x6c2afd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x6c2afd` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x6c2afd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6c2b09` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 98 | `0x6c2b09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x6c2b09` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x100000c3, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 100 | `0x6c2b09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6c2b0f` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 102 | `0x6c2b0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x6c2b0f` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c858, 4)` | `(unique, 0x100000c3, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c85c, 4)` | `(unique, 0x1000003c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c2b0f` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c2b0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6c2b1c` | **FLOAT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (unique, 0x100000d3, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x6c2b28` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 114 | `0x6c2b28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 115 | `0x6c2b28` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6c2b28` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6c2b28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6c2b2e` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000e7, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x6c2b3c` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000013b, 4), (unique, 0x10000113, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x6c2b3e` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 127 | `0x6c2b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 128 | `0x6c2b3e` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6c2b3e` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6c2b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6c2b4e` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 138 | `0x6c2b4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 139 | `0x6c2b4e` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6c2b4e` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6c2b4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x6c2b56` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 149 | `0x6c2b56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x6c2b56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6c2b5c` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 152 | `0x6c2b62` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 153 | `0x6c2b62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 154 | `0x6c2b62` | **INDIRECT** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6c2b62` | **INDIRECT** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6c2b62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x6c2b68` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc1c86c, 4)` | P-code operation |
| | | | | | |
| 164 | `0x6c2b71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 165 | `0x6c2b71` | **COPY** | `(ram, 0x8d32c8, 4)` | `(ram, 0x8d32c8, 4)` | Direct copy/assignment of a value |
| 166 | `0x6c2b71` | **COPY** | `(ram, 0xc1c858, 4)` | `(ram, 0xc1c858, 4)` | Direct copy/assignment of a value |
| 167 | `0x6c2b71` | **COPY** | `(ram, 0xc1c85c, 4)` | `(ram, 0xc1c85c, 4)` | Direct copy/assignment of a value |
| 168 | `0x6c2b71` | **COPY** | `(ram, 0xc1c860, 4)` | `(ram, 0xc1c860, 4)` | Direct copy/assignment of a value |
| 169 | `0x6c2b71` | **COPY** | `(ram, 0xc1c864, 4)` | `(ram, 0xc1c864, 4)` | Direct copy/assignment of a value |
| 170 | `0x6c2b71` | **COPY** | `(ram, 0xc1c868, 4)` | `(ram, 0xc1c868, 4)` | Direct copy/assignment of a value |
| 171 | `0x6c2b71` | **COPY** | `(ram, 0xc1c86c, 4)` | `(ram, 0xc1c86c, 4)` | Direct copy/assignment of a value |
| 172 | `0x6c2b71` | **COPY** | `(ram, 0xc1c870, 4)` | `(ram, 0xc1c870, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ABS** | Floating-point absolute value |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_DIV** | Floating-point division |