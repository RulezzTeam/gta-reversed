# P-code Listing: `FUN_00448330`

> **Function:** `FUN_00448330` | **Entry:** `0x448330` | **Total ops:** 95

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short * | short | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x448333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x448333` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x448336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x44833c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x44833c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x448343` | **FLOAT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x448353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x448353` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x44835a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x44835a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x448361` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x448361` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x44836e` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x448376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x448376` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x448380` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x448384` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x448390` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x44839a` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x1000002f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4483a6` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000047, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x4483b0` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x1000006f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4483ba` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000af, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x4483c2` | **FLOAT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000005b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x4483cc` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000001b, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x4483d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4483d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4483d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4483d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4483de` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x4483e4` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4483ee` | **FLOAT_MULT** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x4483f8` | **FLOAT_MULT** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000123, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x448404` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000137, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x44840e` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000163, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x44841c` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x1000018b, 4), (unique, 0x100000bb, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x448428` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000010f, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x448434` | **FLOAT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000009b, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x44843c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x44843c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x44843f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x44843f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x448464` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 42 | `0x44847b` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 43 | `0x44847b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x44847b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x44847b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x448483` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x448495` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x4484b1` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100001bd, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x4484bd` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000197, 4), (unique, 0x100001c9, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x4484c9` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0x100001a3, 4), (const, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x4484d1` | **CBRANCH** | `` | `(ram, 0x44853c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4484d4` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x4484d4` | **COPY** | `(unique, 0x10000290, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 54 | `0x4484d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4484d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000294, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4484d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4484da` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2, 4), (stack, 0xffffffffffffffd8, 4)` | Signed integer less-than (<) |
| 58 | `0x4484da` | **CBRANCH** | `` | `(ram, 0x44853b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4484dc` | **INT2FLOAT** | `(unique, 0x10000249, 4)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| | | | | | |
| 60 | `0x4484e4` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000249, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x4484e6` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (unique, 0x100001e1, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x4484ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 63 | `0x4484ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4484f1` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100001c9, 4), (unique, 0x10000249, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x4484f3` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000225, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x4484f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 67 | `0x4484f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4484fa` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000249, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x4484fe` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000022d, 4), (unique, 0x100001f9, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x448502` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 71 | `0x44850e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 72 | `0x44851d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (register, 0x...` | Store value to memory address |
| 73 | `0x44851d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x44851d` | **CAST** | `(unique, 0x100002a0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x448520` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 76 | `0x448525` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a4, 4), (const, 0x35, 4)` | Integer addition |
| 77 | `0x448525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 78 | `0x448525` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 79 | `0x448525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x448528` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002ac, 4), (const, 0x36, 4)` | Integer addition |
| 81 | `0x448528` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x448528` | **CAST** | `(unique, 0x100002ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 83 | `0x448528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x44852c` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x44852d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x448530` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002b4, 4), (const, 0x4a, 4)` | Integer addition |
| 87 | `0x448530` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x448530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 89 | `0x448530` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 90 | `0x448530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x448539` | **CBRANCH** | `` | `(ram, 0x4484d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x448539` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x448540` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 94 | `0x448540` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |