# P-code Listing: `FUN_00645cb0`

> **Function:** `FUN_00645cb0` | **Entry:** `0x645cb0` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645cb0` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x645cb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x645cb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x645cb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x645cb8` | **CBRANCH** | `` | `(ram, 0x645e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x645cbe` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 6 | `0x645cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x645cbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x645cc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x645cc6` | **CBRANCH** | `` | `(ram, 0x645e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x645ccc` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 11 | `0x645ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x645ccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x645ccf` | **COPY** | `(unique, 0x10000182, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x645cd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x645cd4` | **CBRANCH** | `` | `(ram, 0x645cdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x645cd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x645cd9` | **CBRANCH** | `` | `(ram, 0x645cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x645cdb` | **COPY** | `(unique, 0x10000181, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x645cdd` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000182, 1), (unique, 0x10000181, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x645cdf` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x645cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x645cdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x645ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x645ce8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x645ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x645ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x645ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x645cf6` | **CBRANCH** | `` | `(ram, 0x645d22, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x645cfc` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x645d0a` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x645d18` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x645d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000032, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x645d22` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x645d22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x645d27` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x645d2e` | **CALL** | `(unique, 0x100001c2, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 37 | `0x645d2e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x645d2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x645d2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x645d2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x645d37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x645d37` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x645d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x645d3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x645d3e` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 46 | `0x645d3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x645d41` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000062, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x645d47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 49 | `0x645d47` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x645d49` | **FLOAT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000006a, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x645d53` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000076, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x645d56` | **CBRANCH** | `` | `(ram, 0x645e2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x645d5c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000076, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x645d67` | **CBRANCH** | `` | `(ram, 0x645e2f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x645d6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x645d74` | **CALL** | `` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 57 | `0x645d74` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x645d74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x645d74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x645d79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x645d80` | **CALL** | `(unique, 0x100001c6, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 62 | `0x645d80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x645d80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x645d80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x645d80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x645d89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x645d89` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 68 | `0x645d89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x645d98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x645d98` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 71 | `0x645d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x645d9b` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000ba, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x645da1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x645da1` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x645daf` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x645db1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x645dbc` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x645dbe` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x645dca` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x645dd2` | **CALL** | `(unique, 0x100001ca, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 81 | `0x645dd2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x645dd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x645dd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x645dd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000da, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x645dd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e6, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x645dd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x645dd2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x645dd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x645ddb` | **FLOAT_SUB** | `(unique, 0x1000011a, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x645de1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x645de1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x645de4` | **FLOAT_SUB** | `(unique, 0x1000013e, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x645dea` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0x1000011a, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x645df6` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000013e, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x645e04` | **CALL** | `(unique, 0x100001ce, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x10000126, 4), (unique, 0x1...` | Direct function call |
| 96 | `0x645e04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000126, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x645e04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000014e, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x645e04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x645e04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x645e04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x645e04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x645e04` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001ce, 10)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x645e09` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 104 | `0x645e12` | **CALL** | `(unique, 0x100001d8, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 105 | `0x645e12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x645e12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x645e12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x645e12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x645e12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x645e12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x645e12` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x645e17` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 113 | `0x645e17` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 114 | `0x645e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 115 | `0x645e17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x645e20` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 117 | `0x645e20` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 118 | `0x645e20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 119 | `0x645e20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x645e2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 121 | `0x645e33` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |